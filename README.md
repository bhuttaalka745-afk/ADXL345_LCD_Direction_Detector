# ADXL345_LCD_Direction_Detector
This project uses the ADXL345 Accelerometer sensor with Arduino to detect motion direction and display it on a 16x2 LCD screen.  The system reads X and Y axis data using I2C communication and determines the movement direction (UP, DOWN, LEFT, RIGHT) based on acceleration values. 
# ADXL345 Direction Detection using Arduino and LCD


## 📷 Project Image
(![WhatsApp Image 2026-02-25 at 4 22 05 PM](https://github.com/user-attachments/assets/23db6c5b-da4d-4448-98ff-c843654a899f)
ow)


This project demonstrates how to interface the ADXL345 Accelerometer sensor with Arduino and display movement directions on a 16x2 LCD.

The accelerometer detects motion along the X and Y axes. Based on the tilt of the sensor, the system identifies the direction of movement and displays:

- UP
- DOWN
- LEFT
- RIGHT
- CENTER

The Arduino reads acceleration data via I2C communication and converts the raw values into g-units. A threshold value is used to determine the movement direction.

This project is useful for:
- Motion controlled systems
- Tilt-based gaming projects
- Robotics direction sensing
- Embedded systems learning

---

## 🛠 Components Used
- Arduino Uno
- ADXL345 Accelerometer Sensor
- 16x2 LCD Display
- Jumper Wires
- Breadboard

---
## ⚙️ Working Principle

1. Arduino initializes ADXL345 in measurement mode.
2. Sensor continuously provides X, Y, Z acceleration data.
3. Arduino checks X and Y axis values.
4. If tilt exceeds threshold (±0.5g), direction is detected.
5. Corresponding direction is displayed on LCD.

---
## 🔌 Connections

### ADXL345 to Arduino (I2C)

- VCC → 3.3V
- GND → GND
- SDA → A4
- SCL → A5

### LCD to Arduino (4-bit mode)

- RS → 12
- EN → 11
- D4 → 5
- D5 → 4
- D6 → 3
- D7 → 2

---

## 🚀 Features

- Real-time direction detection
- LCD based output display
- Simple threshold-based logic
- Beginner-friendly embedded project

---

## 📚 Future Improvements

- Add buzzer for direction alert
- Add wireless transmission
- Control robot car using tilt
- Improve filtering for smoother detection

---

## 👩‍💻 Author

Alka Bhutta  
Embedded Systems Enthusiast
