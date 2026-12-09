# ESP32 DHT22 Sensor Reader

An ESP-IDF/FreeRTOS example for reading temperature and relative humidity from a DHT22 (AM2301-type driver mode) connected to GPIO4.

The application uses the included DHT and ESP-IDF helper components, logs valid readings, logs read failures and waits two seconds between attempts.

## Hardware

ESP32, DHT22-compatible sensor, common ground, appropriate supply and a data-line pull-up where required.

## Build and run

With the ESP-IDF environment activated, from the repository root:

```sh
idf.py set-target esp32
idf.py build
idf.py -p <PORT> flash monitor
```

Replace `<PORT>` with your serial port. Check the target and ESP-IDF component compatibility for your board. These are intended build steps; no fresh build or hardware validation is recorded here.

Inspect serial logs for humidity and temperature. If readings fail, check wiring, pull-up and sensor compatibility. The driver and helper components are dependencies, not presented as original application code.
