# Ultrasonic Distance Display

Measure distance with ultrasonic pulses and smooth the readings.

**Skills** — Pulse timing, timeouts, and median filtering.

## Parts and wiring

Use an Arduino Uno R3 or classic Nano, jumper wires, a USB cable, and the components below. Disconnect power before wiring. Check module pin labels and voltage ratings before powering up.

| Component or signal | Connection |
|---|---|
| HC-SR04 VCC, GND | 5V, GND |
| HC-SR04 TRIG, ECHO | D9, D10 |

## Setup and test

Open Serial Monitor at 9600 baud. Move a flat target between 10 and 100 cm. The sketch reports the median of five valid echoes and clears its sample window if the target is lost.

Download `ultrasonic_distance_display.ino` into a folder named `ultrasonic_distance_display`. Open it in Arduino IDE, select your board and port, install any libraries listed above, and upload.

## License

[MIT](LICENSE)
