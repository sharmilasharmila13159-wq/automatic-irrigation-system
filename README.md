\# Automatic Irrigation System



An Arduino-based system that monitors soil moisture and automatically switches a water pump on and off.



\## Hardware

\- Arduino Uno

\- Soil moisture sensor (analog output to A0)

\- Relay module (signal pin to D7)

\- Water pump and power supply



\## How it works

The Arduino reads the soil moisture value every second. When the soil is dry (reading above 600), it turns the relay on to start the pump. When the soil is wet enough (reading below 450), it turns the pump off. Using two thresholds stops the pump from switching on and off rapidly.



\## Setup

1\. Open `irrigation\_system.ino` in the Arduino IDE.

2\. Connect the sensor and relay as listed above.

3\. Select your board and port, then upload.



\## Demo

(Add a photo of your setup here)

