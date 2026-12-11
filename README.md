# 🌍 ESP32-Based Environment Monitoring System

## 📌 Project Overview

The **Environment Monitoring System** is an ESP32-based embedded project designed to monitor environmental parameters using multiple sensors.

The system integrates a DHT22 temperature and humidity sensor, BMP180 barometric pressure sensor, and an analog gas sensor to monitor environmental conditions.

The collected sensor readings are displayed in real time on a 16×2 I2C LCD. Additionally, a threshold-based alert mechanism using red and green LEDs indicates changes in environmental conditions.

The system continuously monitors the environment and provides a simple visual interface for observing sensor readings.

## 🎯 Project Objectives

- Monitor environmental temperature using DHT22.
- Measure atmospheric pressure using BMP180.
- Monitor gas sensor analog readings.
- Display sensor values on a 16×2 I2C LCD.
- Implement threshold-based environmental alerts.
- Interface multiple sensors with ESP32 using digital, analog, and I2C communication.

## 🛠️ Hardware Components

| Component | Purpose |
|---|---|
| ESP32 | Main microcontroller |
| DHT22 | Temperature and humidity sensing |
| BMP180 (BMP085 compatible) | Atmospheric pressure measurement |
| Analog Gas Sensor | Gas-level monitoring |
| 16×2 I2C LCD | Display sensor readings |
| Red LED | Warning indication |
| Green LED | Normal condition indication |
| Jumper Wires | Hardware connections |

## 🔌 Pin Configuration

### 1. I2C Communication

| I2C Device | SDA | SCL |
|---|---|---|
| 16×2 LCD | GPIO 21 | GPIO 22 |
| BMP180 | GPIO 21 | GPIO 22 |

Both devices share the same I2C communication bus.

### 2. Sensor Connections

| Component | ESP32 GPIO |
|---|---|
| DHT22 Data | GPIO 19 |
| Gas Sensor Analog Output | GPIO 35 |

### 3. LED Connections

| LED | ESP32 GPIO |
|---|---|
| Red LED | GPIO 2 |
| Green LED | GPIO 4 |

## ⚙️ Working Principle

### Step 1: Sensor Initialization

- ESP32 initializes the I2C communication interface.
- The LCD is initialized and displays a startup message.
- DHT22 and BMP180 sensors are initialized.
- GPIO pins are configured for gas sensor input and LED outputs.

### Step 2: Temperature Monitoring

The DHT22 sensor measures environmental temperature.

The temperature reading is obtained using:

```cpp
float temperature = temp.readTemperature();
```

### Step 3: Atmospheric Pressure Monitoring

The BMP180 sensor measures atmospheric pressure.

The pressure is converted from Pascal to hectopascal (hPa):

```cpp
float pressure = press.readPressure() / 100;
```

### Step 4: Gas-Level Monitoring

The gas sensor provides an analog output corresponding to the detected gas concentration.

The ESP32 reads the analog value using:

```cpp
float gasvalue = analogRead(gas);
```

The measured analog reading is displayed on the LCD.

### Step 5: LCD Display

The 16×2 I2C LCD displays the sensor readings.

**Example Output:**

```text
TEMP:28.5C
P:1013.2hPa G:450
```

The display provides temperature, atmospheric pressure, and gas sensor readings.

### Step 6: Environmental Alert System

The system activates the red or green LED based on the programmed temperature and pressure conditions.

**Warning Condition:**

- Temperature greater than 30°C.
- Atmospheric pressure below 500 hPa.

Both conditions must be satisfied simultaneously.

**Normal Condition:**

If either warning condition is not satisfied, the green LED turns ON.

| Condition | Red LED | Green LED |
|---|---|---|
| Temperature > 30°C AND pressure < 500 hPa | ON | OFF |
| Otherwise | OFF | ON |

## 🔄 System Architecture

```text
             ESP32
               |
     -----------------------
     |          |          |
   DHT22      BMP180    Gas Sensor
     |          |          |
 Temperature  Pressure   Analog Value
     |          |          |
     -------- ESP32 -------
               |
          I2C / GPIO
               |
          16x2 LCD
               |
       Environmental Data
               |
        Alert Conditions
               |
          -----------
          |         |
        Red LED  Green LED
```

## 📚 Libraries Required

Install the following libraries through Arduino IDE Library Manager:

- Wire.h
- DHT sensor library by Adafruit
- Adafruit Unified Sensor
- LiquidCrystal_I2C
- Adafruit BMP085 Library

## 💻 Software Requirements

- Arduino IDE
- ESP32 Board Package
- Required sensor libraries
- USB cable for programming

## 🌟 Key Features

- Real-time environmental monitoring.
- Temperature measurement.
- Atmospheric pressure measurement.
- Analog gas sensor monitoring.
- I2C-based LCD communication.
- Multiple sensor interfacing.
- Automatic LED-based alert indication.
- Continuous sensor data updates.

## 🚀 Future Enhancements

- Add Wi-Fi-based remote environmental monitoring.
- Develop an IoT dashboard for real-time visualization.
- Add humidity display to the LCD.
- Implement buzzer-based warning alerts.
- Add calibrated gas concentration measurement in PPM.
- Store historical environmental data.
- Implement mobile notifications for abnormal conditions.

## 🏷️ Technologies Used

**Embedded Systems | ESP32 | DHT22 | BMP180 | Gas Sensor | I2C Communication | Analog Sensor Interfacing | Arduino IDE**

## 👨‍💻 Project Domain

Environmental Monitoring | Embedded Systems | IoT | Sensor Interfacing

---

*Developed using ESP32 for real-time environmental parameter monitoring and threshold-based visual alerts.*
