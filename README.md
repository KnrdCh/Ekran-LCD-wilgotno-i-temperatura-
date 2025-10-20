# 🌡️ Temperature and Humidity Display on LCD with DHT11 (Arduino)

This project measures **temperature** and **humidity** using a **DHT11 sensor** and displays the values on a **16x2 LCD screen** connected to an Arduino.  
It’s a simple example of how to combine sensor readings with LCD output for real-time environmental monitoring.

---

## 🧠 Description

- The **DHT11 sensor** provides temperature (°C) and humidity (%) readings.  
- The **LiquidCrystal** library controls the **16x2 LCD** display.  
- The Arduino continuously reads sensor data and updates the display every second.  
- The serial port is also initialized (for debugging if needed).

---

## ⚙️ Hardware Requirements

- Arduino UNO / Nano or compatible board  
- DHT11 sensor module  
- 16x2 LCD display (HD44780-compatible)  
- 10 kΩ potentiometer (for LCD contrast adjustment)  
- Jumper wires and breadboard  

---

## 🔌 Connections

### 🧩 LCD Display

| LCD Pin | Arduino Pin | Description |
|----------|--------------|-------------|
| RS | 12 | Register Select |
| E | 11 | Enable |
| D4 | 6 | Data pin 4 |
| D5 | 5 | Data pin 5 |
| D6 | 4 | Data pin 6 |
| D7 | 3 | Data pin 7 |
| VSS | GND | Ground |
| VDD | 5V | Power |
| V0 | Potentiometer middle pin | LCD contrast |
| A (LED+) | 5V | LCD backlight power |
| K (LED–) | GND | LCD backlight ground |

### 🌡️ DHT11 Sensor

| DHT11 Pin | Arduino Pin | Description |
|------------|--------------|-------------|
| VCC | 5V | Power |
| GND | GND | Ground |
| DATA | D2 | Sensor data output |

---

## 💻 Code Overview

```cpp
#include <LiquidCrystal.h>
#include <DHT.h>

#define DHTTYPE DHT11
#define DHTPIN 2

float humidity;
float temperature;

LiquidCrystal lcd_1(12, 11, 6, 5, 4, 3);
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  lcd_1.begin(16, 2);

  lcd_1.print("Temperature:");
  lcd_1.setCursor(0, 1);
  lcd_1.print("Humidity:");
}

void loop() {
  humidity = dht.readHumidity();
  temperature = dht.readTemperature();

  lcd_1.setCursor(12, 0);
  lcd_1.print(temperature);

  lcd_1.setCursor(11, 1);
  lcd_1.print(humidity);

  delay(1000);
}
