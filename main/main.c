#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "dht.h"
#include "esp_log.h"

#define DHT22_PIN GPIO_NUM_4

static const char *TAG = "DHT22";

void app_main(void)
{
    float temperature, humidity;

    while (1) {
        if (dht_read_float_data(DHT_TYPE_AM2301, DHT22_PIN, &humidity, &temperature) == ESP_OK) {
            ESP_LOGI(TAG, "Humidity: %.1f%% Temp: %.1fC", humidity, temperature);
        } else {
            ESP_LOGE(TAG, "Failed to read from DHT22 sensor");
        }
        vTaskDelay(pdMS_TO_TICKS(2000)); // Wait 2 seconds before next reading
    }
} 
