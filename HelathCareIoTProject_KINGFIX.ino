// //===========================================TEST OLED
// #include <Wire.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_SSD1306.h>

// #define SDA_OLED 19
// #define SCL_OLED 18
// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64
// #define OLED_RESET -1

// TwoWire I2C_OLED = TwoWire(1);
// Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &I2C_OLED, OLED_RESET);

// void setup() {
//   Serial.begin(115200);
//   I2C_OLED.begin(SDA_OLED, SCL_OLED, 100000);

//   if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
//     Serial.println("OLED not found!");
//     while (1);
//   }

//   display.clearDisplay();
//   display.setTextSize(1);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(0, 10);
//   display.println("OLED Test OK!");
//   display.display();
//   Serial.println("OLED test passed.");
// }

// void loop() {}


// // ==================== TESTING MAX30100
// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"

// PulseOximeter pox;
// uint32_t tsLastReport = 0;

// void setup() {
//   Serial.begin(115200);
//   Wire.begin(21, 22);
//   Serial.println("Testing MAX30100...");

//   if (!pox.begin()) {
//     Serial.println("MAX30100 not detected. Check wiring!");
//     while (1);
//   }

//   Serial.println("MAX30100 Ready.");
//   pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
// }

// void loop() {
//   pox.update();
//   if (millis() - tsLastReport > 2000) {
//     Serial.print("HR: ");
//     Serial.print(pox.getHeartRate());
//     Serial.print(" bpm | SpO2: ");
//     Serial.print(pox.getSpO2());
//     Serial.println(" %");
//     tsLastReport = millis();
//   }
// }



// //=========================== TESTING ADXL
// #include <Wire.h>
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>

// // Create ADXL instance
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);

// void setup() {
//   Serial.begin(115200);

//   // Initialize I2C with custom pins
//   Wire.begin(14, 27);
//   Serial.println("Testing ADXL345 on SDA=14, SCL=27...");

//   // Initialize ADXL345
//   if (!accel.begin()) {
//     Serial.println("ADXL345 not found! Check wiring.");
//     while (1);
//   }

//   accel.setRange(ADXL345_RANGE_16_G);
//   Serial.println("ADXL345 detected and ready.");
// }

// void loop() {
//   sensors_event_t event;
//   accel.getEvent(&event);

//   Serial.print("X: "); Serial.print(event.acceleration.x);
//   Serial.print(" | Y: "); Serial.print(event.acceleration.y);
//   Serial.print(" | Z: "); Serial.print(event.acceleration.z);
//   Serial.println(" m/s^2");

//   delay(1000);
// }





// // ============================== TESTING TEMPERATURE DB18B120
// #include <OneWire.h>
// #include <DallasTemperature.h>

// // Data wire connected to GPIO 4
// #define ONE_WIRE_BUS 4

// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature sensors(&oneWire);

// void setup() {
//   Serial.begin(115200);
//   Serial.println("DS18B20 Temperature Sensor Test");

//   sensors.begin();
// }

// void loop() {
//   sensors.requestTemperatures(); // Send command to get temperatures
//   float temperatureC = sensors.getTempCByIndex(0); // Read first sensor

//   if (temperatureC == DEVICE_DISCONNECTED_C) {
//     Serial.println("Error: DS18B20 not detected!");
//   } else {
//     Serial.print("Temperature: ");
//     Serial.print(temperatureC);
//     Serial.println(" °C");
//   }

//   delay(2000);
// }


// #include <Wire.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_SSD1306.h>

// // OLED custom I2C pins
// #define SDA_OLED 19
// #define SCL_OLED 18
// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64
// #define OLED_RESET -1
// #define OLED_ADDR 0x3C

// // Use a second I2C interface
// TwoWire I2C_OLED = TwoWire(1);
// Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &I2C_OLED, OLED_RESET);

// void setup() {
//   Serial.begin(115200);
//   Serial.println("Testing OLED on pins SDA=19, SCL=18...");

//   I2C_OLED.begin(SDA_OLED, SCL_OLED, 100000);

//   if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
//     Serial.println("OLED not found! Check wiring.");
//     while (1);
//   }

//   display.clearDisplay();
//   display.setTextSize(1);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(20, 20);
//   display.println("Hello World!");
//   display.display();

//   Serial.println("OLED Test Successful.");
// }

// void loop() {}





//====================== MAX30100 woking fine 
// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"

// #define SDA_PIN 21
// #define SCL_PIN 22

// PulseOximeter pox;
// uint32_t tsLastReport = 0;

// void setup() {
//   Serial.begin(115200);
//   Serial.println("=== MAX30100 TEST START ===");

//   // Initialize I2C
//   Wire.begin(SDA_PIN, SCL_PIN);
//   Serial.println("I2C started on SDA=21, SCL=22");

//   // Initialize MAX30100
//   if (!pox.begin()) {
//     Serial.println("MAX30100 not detected! Check power (3.3V) and wiring (SDA=21, SCL=22).");
//     while (1);
//   }

//   Serial.println("MAX30100 initialized successfully!");
//   pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
// }

// void loop() {
//   pox.update();

//   if (millis() - tsLastReport > 2000) {
//     Serial.print("Heart Rate: ");
//     Serial.print(pox.getHeartRate());
//     Serial.print(" bpm | SpO2: ");
//     Serial.print(pox.getSpO2());
//     Serial.println(" %");
//     tsLastReport = millis();
//   }
// }




// ====================== OLED  working fine 
// #include <Wire.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_SSD1306.h>

// #define SDA_OLED 19
// #define SCL_OLED 18
// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64
// #define OLED_RESET -1
// #define OLED_ADDR 0x3C

// TwoWire I2C_OLED = TwoWire(1);
// Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &I2C_OLED, OLED_RESET);

// void setup() {
//   Serial.begin(115200);
//   I2C_OLED.begin(SDA_OLED, SCL_OLED, 100000);
//   delay(1000);

//   Serial.println("Testing OLED on pins SDA=19, SCL=18...");

//   if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
//     Serial.println("OLED not found!");
//     while (1);
//   }

//   Serial.println("OLED found. Displaying message...");
//   display.clearDisplay();
//   display.setTextSize(2);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(10, 25);
//   display.println("Hello!");
//   display.display();
// }

// void loop() {}



// ========= I2C WIRING CHECKING 
// #include <Wire.h>

// void setup() {
//   Serial.begin(115200);
//   Wire.begin(21, 22);
//   Serial.println("Scanning I2C...");
// }

// void loop() {
//   byte error, address;
//   int nDevices = 0;
//   for (address = 1; address < 127; address++) {
//     Wire.beginTransmission(address);
//     error = Wire.endTransmission();
//     if (error == 0) {
//       Serial.print("I2C device found at 0x");
//       if (address < 16) Serial.print("0");
//       Serial.println(address, HEX);
//       nDevices++;
//     }
//   }
//   if (nDevices == 0) Serial.println("No I2C devices found\n");
//   else Serial.println("Done.\n");
//   delay(3000);
// }
// #include <Wire.h>
// void setup() {
//   Wire.begin(21, 22);
//   Serial.begin(115200);
//   for (byte i = 1; i < 127; i++) {
//     Wire.beginTransmission(i);
//     if (Wire.endTransmission() == 0) {
//       Serial.print("I2C device found at 0x");
//       Serial.println(i, HEX);
//     }
//   }
// }
// void loop() {}



// ===================== ADLX + DS18B20 + MAX30100 WORKING FINE

// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>



// // ---------- PIN CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4   // DS18B20 data pin

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// uint32_t tsLastReport = 0;
// #define REPORTING_PERIOD_MS 3000
// unsigned long lastTempRequest = 0;
// float lastTempC = 0; // stores most recent temperature

// // =======================================================
// // SETUP
// // =======================================================
// void setup() {
//   Serial.begin(115200);
//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(100000);
//   delay(100);

//   Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 (Non-blocking) ===");

//   // --- MAX30100 INIT ---
//   Serial.print("Initializing MAX30100... ");
//   if (!pox.begin()) {
//     Serial.println("FAILED!");
//     while (1);
//   } else {
//     Serial.println("OK");
//     pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
//   }

//   // --- ADXL345 INIT ---
//   Serial.print("Initializing ADXL345... ");
//   if (!accel.begin()) {
//     Serial.println("FAILED!");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//     Serial.println("OK");
//   }

//   // --- DS18B20 INIT ---
//   Serial.print("Initializing DS18B20... ");
//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false); // non-blocking mode
//   tempSensor.requestTemperatures();       // start first conversion
//   Serial.println("OK");

//   Serial.println("============================================================\n");
// }

// // =======================================================
// // LOOP
// // =======================================================
// void loop() {
//   // MAX30100 requires continuous updates
//   pox.update();

//   // --- DS18B20 non-blocking update ---
//   if (millis() - lastTempRequest > 1000) {      // every 1 s
//     lastTempC = tempSensor.getTempCByIndex(0);  // read previous conversion
//     tempSensor.requestTemperatures();           // start next conversion
//     lastTempRequest = millis();
//   }

//   // --- Report data every 3 s ---
//   if (millis() - tsLastReport > REPORTING_PERIOD_MS) {
//     printAllSensors();
//     tsLastReport = millis();
//   }
// }

// // =======================================================
// // SENSOR READ + DISPLAY
// // =======================================================
// void printAllSensors() {
//   // --- MAX30100 ---
//   float heartRate = pox.getHeartRate();
//   float spo2 = pox.getSpO2();

//   // --- ADXL345 ---
//   sensors_event_t event;
//   accel.getEvent(&event);
//   float ax = event.acceleration.x;
//   float ay = event.acceleration.y;
//   float az = event.acceleration.z;
//   float magnitude = sqrt(ax * ax + ay * ay + az * az);

//   // --- Display ---
//   Serial.println("------------------------------------------------");
//   Serial.print("Heart Rate: "); Serial.print(heartRate); Serial.print(" bpm | ");
//   Serial.print("SpO2: "); Serial.print(spo2); Serial.println(" %");

//   Serial.print("Accel -> X: "); Serial.print(ax, 2);
//   Serial.print(" | Y: "); Serial.print(ay, 2);
//   Serial.print(" | Z: "); Serial.print(az, 2);
//   Serial.print(" | Mag: "); Serial.println(magnitude, 2);

//   Serial.print("Temperature: ");
//   if (lastTempC == DEVICE_DISCONNECTED_C) Serial.println("Sensor Error!");
//   else {
//     Serial.print(lastTempC);
//     Serial.println(" °C");
//   }

//   Serial.println("------------------------------------------------\n");
// }



// ===================== ADLX + DS18B20 + MAX30100 + OLED  NOT WORKING FINE YET
// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_SSD1306.h>

// // ---------- PIN CONFIG ----------
// #define SDA_SENSOR 21
// #define SCL_SENSOR 22
// #define SDA_OLED 19
// #define SCL_OLED 18
// #define ONE_WIRE_BUS 4   // DS18B20 data pin

// // ---------- OLED CONFIG ----------
// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64
// Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire1, -1);

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// #define REPORTING_PERIOD_MS 2000
// unsigned long lastReport = 0;
// unsigned long lastTempRequest = 0;
// float lastTempC = 0;

// // =======================================================
// // SETUP
// // =======================================================
// void setup() {
//   Serial.begin(115200);

//   // Sensor bus (MAX30100 + ADXL345)
//   Wire.begin(SDA_SENSOR, SCL_SENSOR);
//   delay(100);

//   // OLED bus
//   Wire1.begin(SDA_OLED, SCL_OLED);
//   delay(100);

//   Serial.println("\n=== KINGFIX HEALTH MONITOR (DUAL I2C) ===");

//   // --- OLED INIT ---
//   if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
//     Serial.println("OLED not detected!");
//     while (1);
//   }
//   display.clearDisplay();
//   display.setTextSize(1);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(15, 25);
//   display.println("Initializing...");
//   display.display();

//   // --- MAX30100 INIT ---
//   Serial.print("Initializing MAX30100... ");
//   if (!pox.begin()) {
//     Serial.println("FAILED!");
//     display.clearDisplay();
//     display.setCursor(0, 25);
//     display.println("MAX30100 FAILED!");
//     display.display();
//     while (1);
//   } else {
//     Serial.println("OK");
//     pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
//   }

//   // --- ADXL345 INIT ---
//   Serial.print("Initializing ADXL345... ");
//   if (!accel.begin()) {
//     Serial.println("FAILED!");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//     Serial.println("OK");
//   }

//   // --- DS18B20 INIT ---
//   Serial.print("Initializing DS18B20... ");
//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();
//   Serial.println("OK");

//   display.clearDisplay();
//   display.setCursor(0, 25);
//   display.println("All Sensors Ready!");
//   display.display();
//   delay(1000);
// }

// // =======================================================
// // LOOP
// // =======================================================
// void loop() {
//   // MAX30100 needs this every cycle
//   pox.update();

//   // Non-blocking temperature update every 1s
//   if (millis() - lastTempRequest >= 1000) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     tempSensor.requestTemperatures();
//     lastTempRequest = millis();
//   }

//   // Main display/report update
//   if (millis() - lastReport >= REPORTING_PERIOD_MS) {
//     updateDisplay();
//     lastReport = millis();
//   }
// }

// // =======================================================
// // DISPLAY FUNCTION
// // =======================================================
// void updateDisplay() {
//   // Read MAX30100
//   float heartRate = pox.getHeartRate();
//   float spo2 = pox.getSpO2();

//   // Read ADXL345
//   sensors_event_t event;
//   accel.getEvent(&event);
//   float ax = event.acceleration.x;
//   float ay = event.acceleration.y;
//   float az = event.acceleration.z;
//   float magnitude = sqrt(ax * ax + ay * ay + az * az);

//   // Serial output
//   Serial.println("------------------------------------------------");
//   Serial.print("HR: "); Serial.print(heartRate);
//   Serial.print(" bpm | SpO2: "); Serial.print(spo2);
//   Serial.print(" % | Temp: "); Serial.print(lastTempC);
//   Serial.print(" °C | Acc Mag: "); Serial.println(magnitude, 2);
//   Serial.println("------------------------------------------------");

//   // OLED output
//   display.clearDisplay();
//   display.setTextSize(1);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(0, 0);
//   display.println("KINGFIX HEALTH MONITOR");

//   display.setTextSize(2);
//   display.setCursor(0, 14);
//   display.print("HR:");
//   display.print((int)heartRate);
//   display.println("bpm");

//   display.setTextSize(1);
//   display.setCursor(0, 40);
//   display.print("SpO2:");
//   display.print((int)spo2);
//   display.print("% ");

//   display.print("T:");
//   if (lastTempC == DEVICE_DISCONNECTED_C)
//     display.print("--");
//   else
//     display.print(lastTempC, 1);
//   display.println("C");

//   // Show accelerometer magnitude
//   display.setCursor(0, 55);
//   display.print("Acc:");
//   display.print(magnitude, 1);
//   display.display();
// }







// ==================== MAX30100 AND ADXL  WORKING FINE
// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>

// // ---------- PIN CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox; 
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);

// // ---------- TIMING VARIABLES ----------
// uint32_t tsLastReport = 0;
// #define REPORTING_PERIOD_MS 3000

// // =======================================================
// // SETUP
// // =======================================================
// void setup() {
//     Serial.begin(115200);
    
//     // 1. Initialize I2C (Wire) once with the specific pins (SDA=21, SCL=22)
//     Wire.begin(SDA_MAIN, SCL_MAIN);
//     // Add a small delay for bus stability
//     delay(100); 

//     Serial.println("\n=== KINGFIX MAX30100 & ADXL345 TEST START ===");

//     // --- MAX30100 INIT ---
//     Serial.print("Initializing MAX30100... ");
//     // Call pox.begin() without arguments (based on your library version)
//     if (!pox.begin()) { 
//         Serial.println("FAILED!");
//     } else {
//         Serial.println("OK");
//         pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
//     }

//     // --- ADXL345 INIT ---
//     Serial.print("Initializing ADXL345... ");
//     if (!accel.begin()) {
//         Serial.println("FAILED!");
//     } else {
//         accel.setRange(ADXL345_RANGE_16_G);
//         Serial.println("OK");
//     }

//     Serial.println("================================\n");
// }

// // =======================================================
// // LOOP
// // =======================================================
// void loop() {
//     // Must be called constantly for MAX30100 data processing
//     pox.update();

//     if (millis() - tsLastReport > REPORTING_PERIOD_MS) {
        
//         // --- Read MAX30100 ---
//         float heartRate = pox.getHeartRate();
//         float spo2 = pox.getSpO2();

//         // --- Read ADXL345 ---
//         sensors_event_t event;
//         accel.getEvent(&event);
//         float ax = event.acceleration.x;
//         float ay = event.acceleration.y;
//         float az = event.acceleration.z;
//         float magnitude = sqrt(ax * ax + ay * ay + az * az);

//         // --- Display on Serial Monitor ---
//         Serial.println("------------------------------------------------");
        
//         // Vital Signs (MAX30100)
//         Serial.print("Heart Rate: "); Serial.print(heartRate); Serial.print(" bpm | ");
//         Serial.print("SpO2: "); Serial.print(spo2); Serial.println(" %");

//         // Accelerometer (ADXL345)
//         Serial.print("Accel -> X: "); Serial.print(ax, 2);
//         Serial.print(" | Y: "); Serial.print(ay, 2);
//         Serial.print(" | Z: "); Serial.print(az, 2);
//         Serial.print(" | Mag: "); Serial.println(magnitude, 2);

//         Serial.println("------------------------------------------------\n");
//         tsLastReport = millis();
//     }
// }



// ==================== MAX30100 AND ADXL + OLED working fine
// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <Adafruit_GFX.h>
// #include <Adafruit_SSD1306.h>

// // ---------- PIN CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define SDA_OLED 19
// #define SCL_OLED 18

// // ---------- OLED CONFIG ----------
// #define SCREEN_WIDTH 128
// #define SCREEN_HEIGHT 64
// #define OLED_RESET -1
// TwoWire wireOLED = TwoWire(1);  // Second I2C bus for OLED
// Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &wireOLED, OLED_RESET);

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);

// // ---------- TIMING VARIABLES ----------
// uint32_t tsLastReport = 0;
// #define REPORTING_PERIOD_MS 3000

// // =======================================================
// // SETUP
// // =======================================================
// void setup() {
//   Serial.begin(115200);

//   // --- I2C INIT ---
//   Wire.begin(SDA_MAIN, SCL_MAIN);       // Sensor bus
//   wireOLED.begin(SDA_OLED, SCL_OLED);   // OLED bus
//   delay(100);

//   Serial.println("\n=== KINGFIX MAX30100 & ADXL345 TEST START ===");

//   // --- OLED INIT ---
//   if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
//     Serial.println("OLED init failed!");
//     while (true);
//   }
//   display.clearDisplay();
//   display.setTextSize(1);
//   display.setTextColor(SSD1306_WHITE);
//   display.setCursor(0, 0);
//   display.println("OLED Ready");
//   display.display();

//   // --- MAX30100 INIT ---
//   Serial.print("Initializing MAX30100... ");
//   if (!pox.begin()) {
//     Serial.println("FAILED!");
//   } else {
//     Serial.println("OK");
//     pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
//   }

//   // --- ADXL345 INIT ---
//   Serial.print("Initializing ADXL345... ");
//   if (!accel.begin()) {
//     Serial.println("FAILED!");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//     Serial.println("OK");
//   }

//   Serial.println("================================\n");
// }

// // =======================================================
// // LOOP
// // =======================================================
// void loop() {
//   pox.update();

//   if (millis() - tsLastReport > REPORTING_PERIOD_MS) {
//     // --- Read MAX30100 ---
//     float heartRate = pox.getHeartRate();
//     float spo2 = pox.getSpO2();

//     // --- Read ADXL345 ---
//     sensors_event_t event;
//     accel.getEvent(&event);
//     float ax = event.acceleration.x;
//     float ay = event.acceleration.y;
//     float az = event.acceleration.z;
//     float magnitude = sqrt(ax * ax + ay * ay + az * az);

//     // --- Serial Output ---
//     Serial.println("------------------------------------------------");
//     Serial.print("Heart Rate: "); Serial.print(heartRate); Serial.print(" bpm | ");
//     Serial.print("SpO2: "); Serial.print(spo2); Serial.println(" %");
//     Serial.print("Accel -> X: "); Serial.print(ax, 2);
//     Serial.print(" | Y: "); Serial.print(ay, 2);
//     Serial.print(" | Z: "); Serial.print(az, 2);
//     Serial.print(" | Mag: "); Serial.println(magnitude, 2);
//     Serial.println("------------------------------------------------\n");

//     // --- OLED Output ---
//     display.clearDisplay();
//     display.setCursor(0, 0);
//     display.print("HR: "); display.print(heartRate); display.println(" bpm");
//     display.print("SpO2: "); display.print(spo2); display.println(" %");
//     display.print("Accel X: "); display.println(ax, 1);
//     display.print("Accel Y: "); display.println(ay, 1);
//     display.print("Accel Z: "); display.println(az, 1);
//     display.display();

//     tsLastReport = millis();
//   }
// }





// ========================= ADXL + DS + MAX ========= SEND TO API  + WIFI working fine
// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>

// #include <WiFi.h>
// #include <HTTPClient.h>
// #include <ArduinoJson.h> // Required for creating the JSON payload

// // ---------- WI-FI CREDENTIALS ----------
// const char* ssid = "Jsmedia";    // <<< CHANGE THIS
// const char* password = "PASSWORD"; // <<< CHANGE THIS

// // ---------- API CONSTANTS ----------
// // Based on your XAMPP setup (172.20.10.4 is your computer's IP)
// const char* host = "172.20.10.4";
// const int httpPort = 80;
// const char* uri = "/Health%20Care/api/submit_reading.php";

// // ---------- PATIENT ID ----------
// // This must be a PID (e.g., P1001) that exists in your database's users/patients table
// const char* PATIENT_ID = "PID1001"; // <<< CHANGE THIS

// // ---------- PIN CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4   // DS18B20 data pin

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// uint32_t tsLastReport = 0;
// #define REPORTING_PERIOD_MS 3000 // Report and submit data every 3 seconds
// unsigned long lastTempRequest = 0;
// float lastTempC = 0; // stores most recent temperature

// // =======================================================
// // FORWARD DECLARATION
// // =======================================================
// void printAllSensors();
// void sendDataToAPI(float heartRate, float spo2, float temp, float ax, float ay, float az);

// // =======================================================
// // SETUP
// // =======================================================
// void setup() {
//     Serial.begin(115200);
//     Wire.begin(SDA_MAIN, SCL_MAIN);
//     Wire.setClock(100000);
//     delay(100);

//     Serial.println("\n=== KINGFIX Maternal Monitor Initialization ===");

//     // --- WI-FI INIT ---
//     Serial.print("Connecting to Wi-Fi: ");
//     Serial.println(ssid);
//     WiFi.begin(ssid, password);
//     while (WiFi.status() != WL_CONNECTED) {
//         delay(500);
//         Serial.print(".");
//     }
//     Serial.println("\nWiFi connected.");
//     Serial.print("Local IP address: ");
//     Serial.println(WiFi.localIP());

//     // --- MAX30100 INIT ---
//     Serial.print("Initializing MAX30100... ");
//     if (!pox.begin()) {
//         Serial.println("FAILED! (MAX30100)");
//         while (1);
//     } else {
//         Serial.println("OK");
//         pox.setIRLedCurrent(MAX30100_LED_CURR_7_6MA);
//     }

//     // --- ADXL345 INIT ---
//     Serial.print("Initializing ADXL345... ");
//     if (!accel.begin()) {
//         Serial.println("FAILED! (ADXL345)");
//     } else {
//         accel.setRange(ADXL345_RANGE_16_G);
//         Serial.println("OK");
//     }

//     // --- DS18B20 INIT ---
//     Serial.print("Initializing DS18B20... ");
//     tempSensor.begin();
//     tempSensor.setWaitForConversion(false); // non-blocking mode
//     tempSensor.requestTemperatures();       // start first conversion
//     Serial.println("OK");

//     Serial.println("============================================================\n");
// }

// // =======================================================
// // LOOP
// // =======================================================
// void loop() {
//     // MAX30100 requires continuous updates
//     pox.update();

//     // --- DS18B20 non-blocking update ---
//     if (millis() - lastTempRequest > 1000) {      // every 1 s
//         lastTempC = tempSensor.getTempCByIndex(0);  // read previous conversion
//         tempSensor.requestTemperatures();           // start next conversion
//         lastTempRequest = millis();
//     }

//     // --- Report data every 3 s ---
//     if (millis() - tsLastReport > REPORTING_PERIOD_MS) {
//         printAllSensors(); // Reads sensors and calls sendDataToAPI()
//         tsLastReport = millis();
//     }
// }

// // =======================================================
// // SENSOR READ + DISPLAY + SUBMIT
// // =======================================================
// void printAllSensors() {
//     // --- MAX30100 ---
//     float heartRate = pox.getHeartRate();
//     float spo2 = pox.getSpO2();

//     // --- ADXL345 ---
//     sensors_event_t event;
//     accel.getEvent(&event);
//     float ax = event.acceleration.x;
//     float ay = event.acceleration.y;
//     float az = event.acceleration.z;
//     float magnitude = sqrt(ax * ax + ay * ay + az * az);

//     // --- Display ---
//     Serial.println("-------------------- SENSOR DATA --------------------");
//     Serial.print("Heart Rate: "); Serial.print(heartRate); Serial.print(" bpm | ");
//     Serial.print("SpO2: "); Serial.print(spo2); Serial.println(" %");

//     Serial.print("Accel -> X: "); Serial.print(ax, 2);
//     Serial.print(" | Y: "); Serial.print(ay, 2);
//     Serial.print(" | Z: "); Serial.print(az, 2);
//     Serial.print(" | Mag: "); Serial.println(magnitude, 2);

//     Serial.print("Temperature: ");
//     if (lastTempC == DEVICE_DISCONNECTED_C) Serial.println("Sensor Error!");
//     else {
//         Serial.print(lastTempC, 2);
//         Serial.println(" °C");
//     }
//     Serial.println("-----------------------------------------------------");

//     // --- API Submission ---
//     // Only send if we have valid readings (HR and SpO2 > 0, Temp not error)
//     if (heartRate > 0.0 && spo2 > 0.0 && lastTempC != DEVICE_DISCONNECTED_C) {
//         sendDataToAPI(heartRate, spo2, lastTempC, ax, ay, az);
//     } else {
//         Serial.println("[API] Skipping submission: Sensor data is zero/invalid.");
//     }
// }

// // =======================================================
// // API SUBMISSION FUNCTION
// // =======================================================
// void sendDataToAPI(float heartRate, float spo2, float temp, float ax, float ay, float az) {
//     if (WiFi.status() != WL_CONNECTED) {
//         Serial.println("WiFi disconnected. Cannot submit.");
//         return;
//     }

//     HTTPClient http;
    
//     // --- 1. Construct the Full URL ---
//     String serverPath = "http://";
//     serverPath += host;
//     serverPath += uri;

//     http.begin(serverPath);
//     http.addHeader("Content-Type", "application/json");

//     // --- 2. Create JSON Payload ---
//     // 7 fields + some overhead = safe size
//     const int capacity = JSON_OBJECT_SIZE(7) + 50; 
//     StaticJsonDocument<capacity> doc; 

//     // Cast Heart Rate and SpO2 to int for a cleaner API payload, 
//     // as they are typically whole numbers.
//     doc["pid"] = PATIENT_ID; 
//     doc["heart_rate"] = (int)heartRate; 
//     doc["spo2"] = (int)spo2;
//     doc["temp"] = temp; 
//     doc["ax"] = ax;
//     doc["ay"] = ay;
//     doc["az"] = az;

//     String jsonPayload;
//     serializeJson(doc, jsonPayload);
    
//     Serial.print("\n[API] Sending JSON: ");
//     Serial.println(jsonPayload);

//     // --- 3. Send HTTP POST Request ---
//     int httpResponseCode = http.POST(jsonPayload);

//     // --- 4. Process Response ---
//     if (httpResponseCode > 0) {
//         String response = http.getString();
//         Serial.print("[API] HTTP Response code: ");
//         Serial.println(httpResponseCode);
//         Serial.print("[API] Server Response: ");
//         Serial.println(response);

//         // Optional: Check server JSON response status
//         DynamicJsonDocument responseDoc(1024);
//         DeserializationError error = deserializeJson(responseDoc, response);

//         if (!error && responseDoc["status"] == "success") {
//             Serial.println("[API] Success: PID validated.");
//         } else if (!error) {
//              // Handle "Authorization failed" or other server error messages
//             Serial.print("[API] Failed: Server message: ");
//             Serial.println(responseDoc["message"].as<String>());
//         }

//     } else {
//         Serial.print("[API] Error on sending POST: ");
//         Serial.println(http.errorToString(httpResponseCode));
//     }

//     http.end(); // Free resources
// }



// ============================================================= another one working fine 
// #include <Wire.h>
// #include <WiFi.h>
// #include <HTTPClient.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>

// // ---------- CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4

// const char* ssid = "Jsmedia";
// const char* password = "PASSWORD";
// const char* serverURL = "http://172.20.10.4/Health%20Care/api/submit_reading.php";
// String pid = "PID101";

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// #define REPORT_INTERVAL 5000
// #define TEMP_INTERVAL 1000

// float hr = 0, spo2 = 0, lastTempC = 0;
// float ax = 0, ay = 0, az = 0;
// unsigned long lastTempTime = 0;
// unsigned long lastReadTime = 0;

// // ---------- WIFI ----------
// void connectWiFi() {
//   WiFi.begin(ssid, password);
//   Serial.print("Connecting to WiFi ");
//   while (WiFi.status() != WL_CONNECTED) {
//     delay(200);
//     Serial.print(".");
//   }
//   Serial.println("\nWiFi Connected!");
//   Serial.println(WiFi.localIP());
// }

// // ---------- ASYNC SEND TASK ----------
// TaskHandle_t sendTaskHandle;

// void sendTask(void *param) {
//   for (;;) {
//     if (millis() - lastReadTime >= REPORT_INTERVAL && WiFi.status() == WL_CONNECTED) {
//       // Build JSON payload
//       String jsonData = "{\"pid\":\"" + pid +
//                         "\",\"heart_rate\":" + String(hr, 2) +
//                         ",\"spo2\":" + String(spo2, 2) +
//                         ",\"temp\":" + String(lastTempC, 2) +
//                         ",\"ax\":" + String(ax, 2) +
//                         ",\"ay\":" + String(ay, 2) +
//                         ",\"az\":" + String(az, 2) + "}";

//       HTTPClient http;
//       http.begin(serverURL);
//       http.addHeader("Content-Type", "application/json");
//       int code = http.POST(jsonData);
//       if (code > 0) {
//         Serial.print("Server Response: ");
//         Serial.println(code);
//         Serial.println(http.getString());
//       } else {
//         Serial.println("Send failed: " + String(code));
//       }
//       http.end();

//       lastReadTime = millis();
//     }
//     vTaskDelay(500 / portTICK_PERIOD_MS); // non-blocking wait
//   }
// }

// // ---------- CALLBACK ----------
// void onBeatDetected() {
//   Serial.println("*** Heartbeat detected ***");
// }

// // ---------- SETUP ----------
// void setup() {
//   Serial.begin(115200);
//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(10000); // 10kHz for MAX30100 stability

//   connectWiFi();

//   Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 ===");

//   if (!pox.begin()) {
//     Serial.println("MAX30100 FAILED — Check wiring or power (use 5V).");
//     while (1);
//   }
//   pox.setOnBeatDetectedCallback(onBeatDetected);
//   pox.setIRLedCurrent(MAX30100_LED_CURR_24MA);

//   if (!accel.begin()) {
//     Serial.println("ADXL345 FAILED");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//   }

//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();

//   // Start background sending task on core 0
//   xTaskCreatePinnedToCore(sendTask, "SendTask", 4096, NULL, 1, &sendTaskHandle, 0);
// }

// // ---------- LOOP ----------
// void loop() {
//   pox.update(); // MUST run continuously

//   // Update temperature
//   if (millis() - lastTempTime > TEMP_INTERVAL) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     tempSensor.requestTemperatures();
//     lastTempTime = millis();
//   }

//   // Update HR, SpO2, and accelerometer
//   hr = pox.getHeartRate();
//   spo2 = pox.getSpO2();

//   sensors_event_t event;
//   accel.getEvent(&event);
//   ax = event.acceleration.x;
//   ay = event.acceleration.y;
//   az = event.acceleration.z;

//   // Print every second (not tied to send interval)
//   static unsigned long lastPrint = 0;
//   if (millis() - lastPrint > 1000) {
//     Serial.println("------------------------------------------------");
//     Serial.printf("PID: %s\n", pid.c_str());
//     Serial.printf("HR: %.2f bpm | SpO2: %.2f\n", hr, spo2);
//     Serial.printf("Temp: %.2f °C\n", lastTempC);
//     Serial.printf("Accel X: %.2f | Y: %.2f | Z: %.2f\n", ax, ay, az);
//     Serial.println("------------------------------------------------\n");
//     lastPrint = millis();
//   }
// }


//================================================ wifi 5 seconds read 10 seconds upload working fine  
// #include <Wire.h>
// #include <WiFi.h>
// #include <HTTPClient.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>

// // ---------- CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4

// const char* ssid = "Jsmedia";
// const char* password = "PASSWORD";
// const char* serverURL = "http://172.20.10.4/Health%20Care/api/submit_reading.php";
// String pid = "PID001";

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// #define PRINT_INTERVAL   5000    // 5 seconds
// #define REPORT_INTERVAL  10000   // 10 seconds
// #define TEMP_INTERVAL    1000

// float hr = 0, spo2 = 0, lastTempC = 0;
// float ax = 0, ay = 0, az = 0;
// unsigned long lastTempTime = 0;
// unsigned long lastPrintTime = 0;
// unsigned long lastSendTime = 0;

// // ---------- WIFI ----------
// void connectWiFi() {
//   WiFi.begin(ssid, password);
//   Serial.print("Connecting to WiFi ");
//   while (WiFi.status() != WL_CONNECTED) {
//     delay(200);
//     Serial.print(".");
//   }
//   Serial.println("\nWiFi Connected!");
//   Serial.println(WiFi.localIP());
// }

// // ---------- ASYNC SEND TASK ----------
// TaskHandle_t sendTaskHandle;

// void sendTask(void *param) {
//   for (;;) {
//     if (millis() - lastSendTime >= REPORT_INTERVAL && WiFi.status() == WL_CONNECTED) {
//       String jsonData = "{\"pid\":\"" + pid +
//                         "\",\"heart_rate\":" + String(hr, 2) +
//                         ",\"spo2\":" + String(spo2, 2) +
//                         ",\"temp\":" + String(lastTempC, 2) +
//                         ",\"ax\":" + String(ax, 2) +
//                         ",\"ay\":" + String(ay, 2) +
//                         ",\"az\":" + String(az, 2) + "}";

//       HTTPClient http;
//       http.begin(serverURL);
//       http.addHeader("Content-Type", "application/json");
//       int code = http.POST(jsonData);
//       if (code > 0) {
//         Serial.print("Server Response: ");
//         Serial.println(code);
//         Serial.println(http.getString());
//       } else {
//         Serial.println("Send failed: " + String(code));
//       }
//       http.end();

//       lastSendTime = millis();
//     }
//     vTaskDelay(1000 / portTICK_PERIOD_MS); // non-blocking delay
//   }
// }

// // ---------- CALLBACK ----------
// void onBeatDetected() {
//   Serial.println("*** Heartbeat detected ***");
// }

// // ---------- SETUP ----------
// void setup() {
//   Serial.begin(115200);
//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(10000); // 10kHz for MAX30100 stability

//   connectWiFi();

//   Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 ===");

//   if (!pox.begin()) {
//     Serial.println("MAX30100 FAILED — Check wiring or power (use 5V).");
//     while (1);
//   }
//   pox.setOnBeatDetectedCallback(onBeatDetected);
//   pox.setIRLedCurrent(MAX30100_LED_CURR_24MA);

//   if (!accel.begin()) {
//     Serial.println("ADXL345 FAILED");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//   }

//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();

//   // Start background sending task on core 0
//   xTaskCreatePinnedToCore(sendTask, "SendTask", 4096, NULL, 1, &sendTaskHandle, 0);
// }

// // ---------- LOOP ----------
// void loop() {
//   pox.update(); // must run constantly

//   // Update temperature
//   if (millis() - lastTempTime > TEMP_INTERVAL) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     tempSensor.requestTemperatures();
//     lastTempTime = millis();
//   }

//   // Print readings every 5 seconds
//   if (millis() - lastPrintTime > PRINT_INTERVAL) {
//     hr = pox.getHeartRate();
//     spo2 = pox.getSpO2();

//     sensors_event_t event;
//     accel.getEvent(&event);
//     ax = event.acceleration.x;
//     ay = event.acceleration.y;
//     az = event.acceleration.z;

//     Serial.println("------------------------------------------------");
//     Serial.printf("PID: %s\n", pid.c_str());
//     Serial.printf("HR: %.2f bpm | SpO2: %.2f\n", hr, spo2);
//     Serial.printf("Temp: %.2f °C\n", lastTempC);
//     Serial.printf("Accel X: %.2f | Y: %.2f | Z: %.2f\n", ax, ay, az);
//     Serial.println("------------------------------------------------\n");

//     lastPrintTime = millis();
//   }
// }



//===================================================== 16x2 lcd using I2C=================
// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>

// #define SDA_MAIN 21
// #define SCL_MAIN 22

// LiquidCrystal_I2C lcd(0x27, 16, 2);  // Your correct address

// void setup() {
//   Wire.begin(SDA_MAIN, SCL_MAIN);

//   lcd.init();
//   lcd.backlight();

//   lcd.setCursor(0, 0);
//   lcd.print("LCD Test OK");

//   lcd.setCursor(0, 1);
//   lcd.print("Hello Js'Media");
// }

// void loop() {

// }




//====================================WITH LCD  WORKING FINE ====================

// #include <Wire.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>
// #include <LiquidCrystal_I2C.h>

// // ---------- CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4
// #define LED_PIN 2                   // onboard LED

// // LCD I2C address (common addresses: 0x27 or 0x3F — change if needed)
// LiquidCrystal_I2C lcd(0x27, 16, 2);

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// #define PRINT_INTERVAL 2000         // Update LCD every 2 seconds
// #define TEMP_INTERVAL 1000

// float hr = 0, spo2 = 0, lastTempC = -1;
// float ax = 0, ay = 0, az = 0;
// unsigned long lastTempTime = 0;
// unsigned long lastPrintTime = 0;

// String signalStatus = "NO_SIGNAL";

// // ---------- CALLBACK ----------
// void onBeatDetected() {
//   // Optional: blink LED or beep on beat
//   digitalWrite(LED_PIN, !digitalRead(LED_PIN));
// }

// void setup() {
//   Serial.begin(115200);
//   pinMode(LED_PIN, OUTPUT);
//   digitalWrite(LED_PIN, LOW);

//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(400000);  // Fast I2C for LCD

//   // Initialize LCD
//   lcd.init();
//   lcd.backlight();
//   lcd.setCursor(0, 0);
//   lcd.print("KINGFIX Health");
//   lcd.setCursor(0, 1);
//   lcd.print("Starting...");
//   delay(2000);
//   lcd.clear();

//   Serial.println("\n=== KINGFIX Health Monitor ===");

//   // Initialize MAX30100
//   if (!pox.begin()) {
//     lcd.clear();
//     lcd.print("MAX30100 FAILED");
//     Serial.println("MAX30100 FAILED — Check wiring/power!");
//     while (1);
//   }
//   pox.setIRLedCurrent(MAX30100_LED_CURR_50MA);  // Higher current = better signal
//   pox.setOnBeatDetectedCallback(onBeatDetected);

//   // Initialize ADXL345
//   if (!accel.begin()) {
//     Serial.println("ADXL345 not detected!");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//   }

//   // Initialize DS18B20
//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();
//   lastTempTime = millis();
// }

// void loop() {
//   pox.update();

//   // Read temperature asynchronously
//   if (millis() - lastTempTime >= TEMP_INTERVAL) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     if (lastTempC == DEVICE_DISCONNECTED_C) lastTempC = -1;
//     tempSensor.requestTemperatures();
//     lastTempTime = millis();
//   }

//   // Update display every PRINT_INTERVAL
//   if (millis() - lastPrintTime >= PRINT_INTERVAL) {
//     hr = pox.getHeartRate();
//     spo2 = pox.getSpO2();

//     // Read accelerometer
//     sensors_event_t event;
//     accel.getEvent(&event);
//     ax = event.acceleration.x;
//     ay = event.acceleration.y;
//     az = event.acceleration.z;

//     // Determine signal quality
//     if (hr == 0 && spo2 == 0) {
//       signalStatus = "NO FINGER";
//     } else if (hr < 40 || hr > 200 || spo2 < 70) {
//       signalStatus = "BAD SIGNAL";
//     } else {
//       signalStatus = "GOOD";
//     }

//     // ------------------- LCD DISPLAY -------------------
//     lcd.clear();

//     // Line 1: Heart Rate + SpO2
//     lcd.setCursor(0, 0);
//     if (hr > 0) {
//       lcd.printf("HR:%3d  SpO2:%3d%%", (int)hr, (int)spo2);
//     } else {
//       lcd.print("HR:--- SpO2:---%");
//     }

//     // Line 2: Temperature + Signal status
//     lcd.setCursor(0, 1);
//     if (lastTempC >= 0) {
//       lcd.printf("Tmp:%.1fC  %s", lastTempC, signalStatus.c_str());
//     } else {
//       lcd.printf("Tmp:--.-C  %s", signalStatus.c_str());
//     }

//     // ------------------- SERIAL MONITOR -------------------
//     Serial.println("------------------------------------------------");
//     Serial.printf("HR: %.1f bpm | SpO2: %.1f %%\n", hr, spo2);
//     Serial.printf("Temp: %.2f °C\n", lastTempC);
//     Serial.printf("Accel X:%.1f Y:%.1f Z:%.1f\n", ax, ay, az);
//     Serial.printf("Status: %s\n", signalStatus.c_str());
//     Serial.println("------------------------------------------------\n");

//     lastPrintTime = millis();
//   }
// }


//====================================ECG + LCD ========================================
// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>

// #define ECG_PIN 34           // AD8232 OUTPUT pin
// #define SAMPLE_INTERVAL 8    // ~125Hz sampling for smooth waveform

// LiquidCrystal_I2C lcd(0x27, 16, 2); // Adjust address if needed

// // Optional: smoothing
// #define SMOOTHING 5
// float ecgSmooth = 0;

// void setup() {
//   Serial.begin(115200);
//   pinMode(ECG_PIN, INPUT);

//   lcd.init();
//   lcd.backlight();
//   lcd.clear();
//   lcd.setCursor(0,0);
//   lcd.print("AD8232 ECG Test");
//   lcd.setCursor(0,1);
//   lcd.print("Connect RA LA RL");

//   Serial.println("AD8232 ECG Test - Smooth Serial Plot");
//   Serial.println("Connect Red=RA, Yellow=LA, Blue=RL");
// }

// void loop() {
//   int ecgValue = analogRead(ECG_PIN);

//   // Optional smoothing to make LCD value more readable
//   ecgSmooth = (ecgSmooth * (SMOOTHING - 1) + ecgValue) / SMOOTHING;

//   // Print to Serial Plotter for waveform
//   Serial.println(ecgValue);

//   // Display simplified ECG value on LCD
//   lcd.setCursor(0,1);
//   lcd.print("ECG: ");
//   lcd.print((int)ecgSmooth);
//   lcd.print("    "); // Clear trailing digits

//   delay(SAMPLE_INTERVAL);
// }





































//================================================ wifi 5 seconds read 10 seconds upload working fine  with valid readings check with signal_status

// #include <Wire.h>
// #include <WiFi.h>
// #include <HTTPClient.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>

// // ---------- CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4
// #define LED_PIN 2   // onboard LED

// const char* ssid = "Jsmedia";
// const char* password = "PASSWORD";
// const char* serverURL = "http://172.20.10.4/Health%20Care/api/submit_reading.php";
// String pid = "PID001";

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// #define PRINT_INTERVAL   5000
// #define REPORT_INTERVAL  10000
// #define TEMP_INTERVAL    1000
// #define WIFI_CHECK_INTERVAL 15000
// #define LED_BLINK_INTERVAL 500

// float hr = 0, spo2 = 0, lastTempC = 0;
// float ax = 0, ay = 0, az = 0;
// unsigned long lastTempTime = 0;
// unsigned long lastPrintTime = 0;
// unsigned long lastSendTime = 0;
// unsigned long lastWiFiCheck = 0;
// unsigned long lastLedBlink = 0;
// bool ledState = false;
// String signalStatus = "NO_SIGNAL";

// // ---------- WIFI ----------
// void connectWiFi() {
//   Serial.print("Connecting to WiFi ");
//   WiFi.begin(ssid, password);
//   unsigned long startAttempt = millis();
//   while (WiFi.status() != WL_CONNECTED && millis() - startAttempt < 10000) {
//     delay(250);
//     Serial.print(".");
//   }
//   if (WiFi.status() == WL_CONNECTED) {
//     Serial.println("\nWiFi Connected!");
//     Serial.println(WiFi.localIP());
//     digitalWrite(LED_PIN, HIGH);
//   } else {
//     Serial.println("\nWiFi connection failed.");
//   }
// }

// // ---------- AUTO RECONNECT ----------
// void maintainWiFi() {
//   if (millis() - lastWiFiCheck > WIFI_CHECK_INTERVAL) {
//     if (WiFi.status() != WL_CONNECTED) {
//       Serial.println("WiFi lost. Reconnecting...");
//       connectWiFi();
//     }
//     lastWiFiCheck = millis();
//   }

//   // Blink LED when disconnected
//   if (WiFi.status() != WL_CONNECTED) {
//     if (millis() - lastLedBlink > LED_BLINK_INTERVAL) {
//       ledState = !ledState;
//       digitalWrite(LED_PIN, ledState);
//       lastLedBlink = millis();
//     }
//   } else {
//     digitalWrite(LED_PIN, HIGH);
//   }
// }

// // ---------- ASYNC SEND TASK ----------
// TaskHandle_t sendTaskHandle;

// void sendTask(void *param) {
//   for (;;) {
//     if (millis() - lastSendTime >= REPORT_INTERVAL && WiFi.status() == WL_CONNECTED) {
//       // Determine signal quality
//       if (hr == 0 && spo2 == 0) {
//         signalStatus = "NO_SIGNAL";
//       } else if (hr < 40 || hr > 180 || spo2 < 85 || spo2 > 100 ||
//                  fabs(ax) > 2 || fabs(ay) > 2 || fabs(az - 9.8) > 2) {
//         signalStatus = "UNSTABLE";
//       } else {
//         signalStatus = "OK";
//       }

//       // Create JSON payload
//       String jsonData = "{\"pid\":\"" + pid +
//                         "\",\"heart_rate\":" + String(hr, 2) +
//                         ",\"spo2\":" + String(spo2, 2) +
//                         ",\"temp\":" + String(lastTempC, 2) +
//                         ",\"ax\":" + String(ax, 2) +
//                         ",\"ay\":" + String(ay, 2) +
//                         ",\"az\":" + String(az, 2) +
//                         ",\"signal_status\":\"" + signalStatus + "\"}";

//       HTTPClient http;
//       http.begin(serverURL);
//       http.addHeader("Content-Type", "application/json");
//       int code = http.POST(jsonData);
//       if (code > 0) {
//         Serial.print("Server Response: ");
//         Serial.println(code);
//         Serial.println(http.getString());
//       } else {
//         Serial.println("Send failed: " + String(code));
//       }
//       http.end();

//       lastSendTime = millis();
//     }
//     vTaskDelay(1000 / portTICK_PERIOD_MS);
//   }
// }

// // ---------- CALLBACK ----------
// void onBeatDetected() {
//   Serial.println("*** Heartbeat detected ***");
// }

// // ---------- SETUP ----------
// void setup() {
//   Serial.begin(115200);
//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(10000);

//   pinMode(LED_PIN, OUTPUT);
//   digitalWrite(LED_PIN, LOW);

//   connectWiFi();

//   Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 ===");

//   if (!pox.begin()) {
//     Serial.println("MAX30100 FAILED — Check wiring or power (use 5V).");
//     while (1);
//   }
//   pox.setOnBeatDetectedCallback(onBeatDetected);
//   pox.setIRLedCurrent(MAX30100_LED_CURR_24MA);

//   if (!accel.begin()) {
//     Serial.println("ADXL345 FAILED");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//   }

//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();

//   WiFi.setAutoReconnect(true);
//   WiFi.persistent(false);

//   xTaskCreatePinnedToCore(sendTask, "SendTask", 4096, NULL, 1, &sendTaskHandle, 0);
// }

// // ---------- LOOP ----------
// void loop() {
//   pox.update();
//   maintainWiFi();

//   if (millis() - lastTempTime > TEMP_INTERVAL) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     tempSensor.requestTemperatures();
//     lastTempTime = millis();
//   }

//   if (millis() - lastPrintTime > PRINT_INTERVAL) {
//     hr = pox.getHeartRate();
//     spo2 = pox.getSpO2();

//     sensors_event_t event;
//     accel.getEvent(&event);
//     ax = event.acceleration.x;
//     ay = event.acceleration.y;
//     az = event.acceleration.z;

//     Serial.println("------------------------------------------------");
//     Serial.printf("PID: %s\n", pid.c_str());
//     Serial.printf("HR: %.2f bpm | SpO2: %.2f\n", hr, spo2);
//     Serial.printf("Temp: %.2f °C\n", lastTempC);
//     Serial.printf("Accel X: %.2f | Y: %.2f | Z: %.2f\n", ax, ay, az);
//     Serial.printf("Signal Status: %s\n", signalStatus.c_str());
//     Serial.println("------------------------------------------------\n");

//     lastPrintTime = millis();
//   }
// }

// ========================================== LCD Display wifi 5 seconds read 10 seconds upload with valid readings check with signal_status ===============
// //grok working fine
// #include <Wire.h>
// #include <WiFi.h>
// #include <HTTPClient.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>
// #include <LiquidCrystal_I2C.h>          // ← NEW: LCD Library

// // ---------- LCD OBJECT ----------
// LiquidCrystal_I2C lcd(0x27, 16, 2);     // Try 0x3F if display stays blank

// // ---------- CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4
// #define LED_PIN 2                    // onboard LED
// const char* ssid = "Jsmedia";
// const char* password = "password";
// const char* serverURL = "http://172.20.10.4/Health%20Care/api/submit_reading.php";
// String pid = "PID001";

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);

// // ---------- TIMING ----------
// #define PRINT_INTERVAL 5000
// #define REPORT_INTERVAL 10000
// #define TEMP_INTERVAL 1000
// #define WIFI_CHECK_INTERVAL 15000
// #define LED_BLINK_INTERVAL 500
// #define LCD_UPDATE_INTERVAL 1000     // LCD refresh rate

// float hr = 0, spo2 = 0, lastTempC = 0;
// float ax = 0, ay = 0, az = 0;

// unsigned long lastTempTime = 0;
// unsigned long lastPrintTime = 0;
// unsigned long lastSendTime = 0;
// unsigned long lastWiFiCheck = 0;
// unsigned long lastLedBlink = 0;
// unsigned long lastLCDUpdate = 0;     // ← NEW

// bool ledState = false;
// String signalStatus = "NO_SIGNAL";

// // ---------- WIFI ----------
// void connectWiFi() {
//   Serial.print("Connecting to WiFi ");
//   WiFi.begin(ssid, password);
//   unsigned long startAttempt = millis();
//   while (WiFi.status() != WL_CONNECTED && millis() - startAttempt < 10000) {
//     delay(250);
//     Serial.print(".");
//   }
//   if (WiFi.status() == WL_CONNECTED) {
//     Serial.println("\nWiFi Connected!");
//     Serial.println(WiFi.localIP());
//     digitalWrite(LED_PIN, HIGH);
//   } else {
//     Serial.println("\nWiFi connection failed.");
//   }
// }

// void maintainWiFi() {
//   if (millis() - lastWiFiCheck > WIFI_CHECK_INTERVAL) {
//     if (WiFi.status() != WL_CONNECTED) {
//       Serial.println("WiFi lost. Reconnecting...");
//       connectWiFi();
//     }
//     lastWiFiCheck = millis();
//   }
//   // Blink LED when disconnected
//   if (WiFi.status() != WL_CONNECTED) {
//     if (millis() - lastLedBlink > LED_BLINK_INTERVAL) {
//       ledState = !ledState;
//       digitalWrite(LED_PIN, ledState);
//       lastLedBlink = millis();
//     }
//   } else {
//     digitalWrite(LED_PIN, HIGH);
//   }
// }

// // ---------- ASYNC SEND TASK ----------
// TaskHandle_t sendTaskHandle;
// void sendTask(void *param) {
//   for (;;) {
//     if (millis() - lastSendTime >= REPORT_INTERVAL && WiFi.status() == WL_CONNECTED) {
//       // Determine signal quality
//       if (hr == 0 && spo2 == 0) {
//         signalStatus = "NO_SIGNAL";
//       } else if (hr < 40 || hr > 180 || spo2 < 85 || spo2 > 100 ||
//                  fabs(ax) > 2 || fabs(ay) > 2 || fabs(az - 9.8) > 2) {
//         signalStatus = "UNSTABLE";
//       } else {
//         signalStatus = "OK";
//       }

//       // Create JSON payload
//       String jsonData = "{\"pid\":\"" + pid +
//                         "\",\"heart_rate\":" + String(hr, 2) +
//                         ",\"spo2\":" + String(spo2, 2) +
//                         ",\"temp\":" + String(lastTempC, 2) +
//                         ",\"ax\":" + String(ax, 2) +
//                         ",\"ay\":" + String(ay, 2) +
//                         ",\"az\":" + String(az, 2) +
//                         ",\"signal_status\":\"" + signalStatus + "\"}";

//       HTTPClient http;
//       http.begin(serverURL);
//       http.addHeader("Content-Type", "application/json");
//       int code = http.POST(jsonData);
//       if (code > 0) {
//         Serial.print("Server Response: ");
//         Serial.println(code);
//         Serial.println(http.getString());
//       } else {
//         Serial.println("Send failed: " + String(code));
//       }
//       http.end();
//       lastSendTime = millis();
//     }
//     vTaskDelay(1000 / portTICK_PERIOD_MS);
//   }
// }

// // ---------- CALLBACK ----------
// void onBeatDetected() {
//   Serial.println("*** Heartbeat detected ***");
// }

// // ---------- SETUP ----------
// void setup() {
//   Serial.begin(115200);
//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(100000);           // 100kHz is safe for all sensors + LCD
//   pinMode(LED_PIN, OUTPUT);
//   digitalWrite(LED_PIN, LOW);

//   // ---------- LCD INIT ----------
//   lcd.init();
//   lcd.backlight();
//   lcd.setCursor(0,0);
//   lcd.print("KINGFIX Health");
//   lcd.setCursor(0,1);
//   lcd.print("Monitor v1.0");
//   delay(2000);
//   lcd.clear();

//   connectWiFi();

//   Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 + LCD ===");

//   if (!pox.begin()) {
//     Serial.println("MAX30100 FAILED — Check wiring or power (use 5V).");
//     lcd.clear();
//     lcd.print("MAX30100 ERROR!");
//     while (1);
//   }
//   pox.setOnBeatDetectedCallback(onBeatDetected);
//   pox.setIRLedCurrent(MAX30100_LED_CURR_24MA);

//   if (!accel.begin()) {
//     Serial.println("ADXL345 FAILED");
//     lcd.clear();
//     lcd.print("ADXL345 ERROR!");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//   }

//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();

//   WiFi.setAutoReconnect(true);
//   WiFi.persistent(false);

//   xTaskCreatePinnedToCore(sendTask, "SendTask", 4096, NULL, 1, &sendTaskHandle, 0);
// }

// // ---------- LOOP ----------
// void loop() {
//   pox.update();
//   maintainWiFi();

//   // Temperature reading (non-blocking)
//   if (millis() - lastTempTime > TEMP_INTERVAL) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     tempSensor.requestTemperatures();
//     lastTempTime = millis();
//   }

//   // Serial monitor output
//   if (millis() - lastPrintTime > PRINT_INTERVAL) {
//     hr = pox.getHeartRate();
//     spo2 = pox.getSpO2();
//     sensors_event_t event;
//     accel.getEvent(&event);
//     ax = event.acceleration.x;
//     ay = event.acceleration.y;
//     az = event.acceleration.z;

//     Serial.println("------------------------------------------------");
//     Serial.printf("PID: %s\n", pid.c_str());
//     Serial.printf("HR: %.2f bpm | SpO2: %.2f\n", hr, spo2);
//     Serial.printf("Temp: %.2f °C\n", lastTempC);
//     Serial.printf("Accel X: %.2f | Y: %.2f | Z: %.2f\n", ax, ay, az);
//     Serial.printf("Signal Status: %s\n", signalStatus.c_str());
//     Serial.println("------------------------------------------------\n");

//     lastPrintTime = millis();
//   }

//   // ============== LCD DISPLAY UPDATE (every 1 second) ==============
//   if (millis() - lastLCDUpdate > LCD_UPDATE_INTERVAL) {
//     lcd.clear();
    
//     // Line 1: Heart Rate & SpO2
//     lcd.setCursor(0,0);
//     lcd.print("HR:");
//     if (hr > 0) lcd.print((int)hr);
//     else lcd.print("--");
//     lcd.print("  SpO2:");
//     if (spo2 > 0) lcd.print((int)spo2);
//     else lcd.print("--");
//     lcd.print("%");

//     // Line 2: Temperature & Signal Status
//     lcd.setCursor(0,1);
//     lcd.print("T:");
//     if (lastTempC > -50) lcd.print(lastTempC, 1);
//     else lcd.print("--.-");
//     lcd.print("C ");

//     if (signalStatus == "OK") {
//       lcd.print("OK      ");
//     } else if (signalStatus == "UNSTABLE") {
//       lcd.print("UNSTABLE");
//     } else {
//       lcd.print("NO SIGNAL");
//     }

//     lastLCDUpdate = millis();
//   }
//   // =================================================================
// }



// // ================= CHATGPT working fine
// #include <Wire.h>
// #include <WiFi.h>
// #include <HTTPClient.h>
// #include "MAX30100_PulseOximeter.h"
// #include <Adafruit_Sensor.h>
// #include <Adafruit_ADXL345_U.h>
// #include <OneWire.h>
// #include <DallasTemperature.h>
// #include <LiquidCrystal_I2C.h>  // << Added for 16x2 I2C LCD

// // ---------- CONFIG ----------
// #define SDA_MAIN 21
// #define SCL_MAIN 22
// #define ONE_WIRE_BUS 4
// #define LED_PIN 2   // onboard LED

// const char* ssid = "Jsmedia";
// const char* password = "password";
// const char* serverURL = "http://172.20.10.4/Health%20Care/api/submit_reading.php";
// String pid = "PID001";

// // ---------- SENSOR OBJECTS ----------
// PulseOximeter pox;
// Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
// OneWire oneWire(ONE_WIRE_BUS);
// DallasTemperature tempSensor(&oneWire);
// LiquidCrystal_I2C lcd(0x27, 16, 2); // << LCD object, adjust 0x27 if needed

// // ---------- TIMING ----------
// #define PRINT_INTERVAL   5000
// #define REPORT_INTERVAL  10000
// #define TEMP_INTERVAL    1000
// #define WIFI_CHECK_INTERVAL 15000
// #define LED_BLINK_INTERVAL 500

// float hr = 0, spo2 = 0, lastTempC = 0;
// float ax = 0, ay = 0, az = 0;
// unsigned long lastTempTime = 0;
// unsigned long lastPrintTime = 0;
// unsigned long lastSendTime = 0;
// unsigned long lastWiFiCheck = 0;
// unsigned long lastLedBlink = 0;
// bool ledState = false;
// String signalStatus = "NO_SIGNAL";

// // ---------- WIFI ----------
// void connectWiFi() {
//   Serial.print("Connecting to WiFi ");
//   WiFi.begin(ssid, password);
//   unsigned long startAttempt = millis();
//   while (WiFi.status() != WL_CONNECTED && millis() - startAttempt < 10000) {
//     delay(250);
//     Serial.print(".");
//   }
//   if (WiFi.status() == WL_CONNECTED) {
//     Serial.println("\nWiFi Connected!");
//     Serial.println(WiFi.localIP());
//     digitalWrite(LED_PIN, HIGH);
//   } else {
//     Serial.println("\nWiFi connection failed.");
//   }
// }

// // ---------- AUTO RECONNECT ----------
// void maintainWiFi() {
//   if (millis() - lastWiFiCheck > WIFI_CHECK_INTERVAL) {
//     if (WiFi.status() != WL_CONNECTED) {
//       Serial.println("WiFi lost. Reconnecting...");
//       connectWiFi();
//     }
//     lastWiFiCheck = millis();
//   }

//   // Blink LED when disconnected
//   if (WiFi.status() != WL_CONNECTED) {
//     if (millis() - lastLedBlink > LED_BLINK_INTERVAL) {
//       ledState = !ledState;
//       digitalWrite(LED_PIN, ledState);
//       lastLedBlink = millis();
//     }
//   } else {
//     digitalWrite(LED_PIN, HIGH);
//   }
// }

// // ---------- ASYNC SEND TASK ----------
// TaskHandle_t sendTaskHandle;

// void sendTask(void *param) {
//   for (;;) {
//     if (millis() - lastSendTime >= REPORT_INTERVAL && WiFi.status() == WL_CONNECTED) {
//       // Determine signal quality
//       if (hr == 0 && spo2 == 0) {
//         signalStatus = "NO_SIGNAL";
//       } else if (hr < 40 || hr > 180 || spo2 < 85 || spo2 > 100 ||
//                  fabs(ax) > 2 || fabs(ay) > 2 || fabs(az - 9.8) > 2) {
//         signalStatus = "UNSTABLE";
//       } else {
//         signalStatus = "OK";
//       }

//       // Create JSON payload
//       String jsonData = "{\"pid\":\"" + pid +
//                         "\",\"heart_rate\":" + String(hr, 2) +
//                         ",\"spo2\":" + String(spo2, 2) +
//                         ",\"temp\":" + String(lastTempC, 2) +
//                         ",\"ax\":" + String(ax, 2) +
//                         ",\"ay\":" + String(ay, 2) +
//                         ",\"az\":" + String(az, 2) +
//                         ",\"signal_status\":\"" + signalStatus + "\"}";

//       HTTPClient http;
//       http.begin(serverURL);
//       http.addHeader("Content-Type", "application/json");
//       int code = http.POST(jsonData);
//       if (code > 0) {
//         Serial.print("Server Response: ");
//         Serial.println(code);
//         Serial.println(http.getString());
//       } else {
//         Serial.println("Send failed: " + String(code));
//       }
//       http.end();

//       lastSendTime = millis();
//     }
//     vTaskDelay(1000 / portTICK_PERIOD_MS);
//   }
// }

// // ---------- CALLBACK ----------
// void onBeatDetected() {
//   Serial.println("*** Heartbeat detected ***");
// }

// // ---------- SETUP ----------
// void setup() {
//   Serial.begin(115200);
//   Wire.begin(SDA_MAIN, SCL_MAIN);
//   Wire.setClock(10000);

//   pinMode(LED_PIN, OUTPUT);
//   digitalWrite(LED_PIN, LOW);

//   lcd.init();          // << Initialize LCD
//   lcd.backlight();     // << Turn on backlight

//   connectWiFi();

//   Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 ===");

//   if (!pox.begin()) {
//     Serial.println("MAX30100 FAILED — Check wiring or power (use 5V).");
//     while (1);
//   }
//   pox.setOnBeatDetectedCallback(onBeatDetected);
//   pox.setIRLedCurrent(MAX30100_LED_CURR_24MA);

//   if (!accel.begin()) {
//     Serial.println("ADXL345 FAILED");
//   } else {
//     accel.setRange(ADXL345_RANGE_16_G);
//   }

//   tempSensor.begin();
//   tempSensor.setWaitForConversion(false);
//   tempSensor.requestTemperatures();

//   WiFi.setAutoReconnect(true);
//   WiFi.persistent(false);

//   xTaskCreatePinnedToCore(sendTask, "SendTask", 4096, NULL, 1, &sendTaskHandle, 0);
// }

// // ---------- LOOP ----------
// void loop() {
//   pox.update();
//   maintainWiFi();

//   if (millis() - lastTempTime > TEMP_INTERVAL) {
//     lastTempC = tempSensor.getTempCByIndex(0);
//     tempSensor.requestTemperatures();
//     lastTempTime = millis();
//   }

//   if (millis() - lastPrintTime > PRINT_INTERVAL) {
//     hr = pox.getHeartRate();
//     spo2 = pox.getSpO2();

//     sensors_event_t event;
//     accel.getEvent(&event);
//     ax = event.acceleration.x;
//     ay = event.acceleration.y;
//     az = event.acceleration.z;

//     Serial.println("------------------------------------------------");
//     Serial.printf("PID: %s\n", pid.c_str());
//     Serial.printf("HR: %.2f bpm | SpO2: %.2f\n", hr, spo2);
//     Serial.printf("Temp: %.2f °C\n", lastTempC);
//     Serial.printf("Accel X: %.2f | Y: %.2f | Z: %.2f\n", ax, ay, az);
//     Serial.printf("Signal Status: %s\n", signalStatus.c_str());
//     Serial.println("------------------------------------------------\n");

//     // ---------- LCD DISPLAY ----------
//     lcd.clear();
//     lcd.setCursor(0, 0);
//     lcd.printf("HR:%.0f SpO2:%.0f", hr, spo2);
//     lcd.setCursor(0, 1);
//     lcd.printf("T:%.1fC S:%s", lastTempC, signalStatus.c_str());

//     lastPrintTime = millis();
//   }
// }



//==================== sider AI working fine 
#include <Wire.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include "MAX30100_PulseOximeter.h"
#include <Adafruit_Sensor.h>
#include <Adafruit_ADXL345_U.h>
#include <OneWire.h>
#include <DallasTemperature.h>
#include <LiquidCrystal_I2C.h> // Added for LCD

// ---------- CONFIG ----------
#define SDA_MAIN 21
#define SCL_MAIN 22
#define ONE_WIRE_BUS 4
#define LED_PIN 2   // onboard LED

const char* ssid = "Bakare's A55";
const char* password = "kingfix01";
const char* serverURL = "http://10.70.89.107/Health%20Care/api/submit_reading.php";
String pid = "PID3420403";

// ---------- SENSOR OBJECTS ----------
PulseOximeter pox;
Adafruit_ADXL345_Unified accel = Adafruit_ADXL345_Unified(12345);
OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature tempSensor(&oneWire);

// ---------- LCD ----------
 // LCD: 16x2 I2C at address 0x27
const uint8_t LCD_ADDR = 0x27;
const uint8_t LCD_COLS = 16;
const uint8_t LCD_ROWS = 2;
LiquidCrystal_I2C lcd(LCD_ADDR, LCD_COLS, LCD_ROWS);

// ---------- TIMING ----------
#define PRINT_INTERVAL   5000
#define REPORT_INTERVAL  10000
#define TEMP_INTERVAL    1000
#define WIFI_CHECK_INTERVAL 15000
#define LED_BLINK_INTERVAL 500

float hr = 0, spo2 = 0, lastTempC = 0;
float ax = 0, ay = 0, az = 0;
unsigned long lastTempTime = 0;
unsigned long lastPrintTime = 0;
unsigned long lastSendTime = 0;
unsigned long lastWiFiCheck = 0;
unsigned long lastLedBlink = 0;
bool ledState = false;
String signalStatus = "NO_SIGNAL";

// ---------- WIFI ----------
void connectWiFi() {
  Serial.print("Connecting to WiFi ");
  WiFi.begin(ssid, password);
  unsigned long startAttempt = millis();
  while (WiFi.status() != WL_CONNECTED && millis() - startAttempt < 10000) {
    delay(250);
    Serial.print(".");
  }
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\nWiFi Connected!");
    Serial.println(WiFi.localIP());
    digitalWrite(LED_PIN, HIGH);
  } else {
    Serial.println("\nWiFi connection failed.");
  }
}

// ---------- AUTO RECONNECT ----------
void maintainWiFi() {
  if (millis() - lastWiFiCheck > WIFI_CHECK_INTERVAL) {
    if (WiFi.status() != WL_CONNECTED) {
      Serial.println("WiFi lost. Reconnecting...");
      connectWiFi();
    }
    lastWiFiCheck = millis();
  }

  // Blink LED when disconnected
  if (WiFi.status() != WL_CONNECTED) {
    if (millis() - lastLedBlink > LED_BLINK_INTERVAL) {
      ledState = !ledState;
      digitalWrite(LED_PIN, ledState);
      lastLedBlink = millis();
    }
  } else {
    digitalWrite(LED_PIN, HIGH);
  }
}

// ---------- ASYNC SEND TASK ----------
TaskHandle_t sendTaskHandle;

void sendTask(void *param) {
  for (;;) {
    if (millis() - lastSendTime >= REPORT_INTERVAL && WiFi.status() == WL_CONNECTED) {
      // Determine signal quality
      if (hr == 0 && spo2 == 0) {
        signalStatus = "NO_SIGNAL";
      } else if (hr < 40 || hr > 180 || spo2 < 85 || spo2 > 100 ||
                 fabs(ax) > 2 || fabs(ay) > 2 || fabs(az - 9.8) > 2) {
        signalStatus = "UNSTABLE";
      } else {
        signalStatus = "OK";
      }

      // Create JSON payload
      String jsonData = "{\"pid\":\"" + pid +
                        "\",\"heart_rate\":" + String(hr, 2) +
                        ",\"spo2\":" + String(spo2, 2) +
                        ",\"temp\":" + String(lastTempC, 2) +
                        ",\"ax\":" + String(ax, 2) +
                        ",\"ay\":" + String(ay, 2) +
                        ",\"az\":" + String(az, 2) +
                        ",\"signal_status\":\"" + signalStatus + "\"}";

      HTTPClient http;
      http.begin(serverURL);
      http.addHeader("Content-Type", "application/json");
      int code = http.POST(jsonData);
      if (code > 0) {
        Serial.print("Server Response: ");
        Serial.println(code);
        Serial.println(http.getString());
      } else {
        Serial.println("Send failed: " + String(code));
      }
      http.end();

      lastSendTime = millis();
    }
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}

// ---------- CALLBACK ----------
void onBeatDetected() {
  Serial.println("*** Heartbeat detected ***");
}

// ---------- SETUP ----------
void setup() {
  Serial.begin(115200);
  Wire.begin(SDA_MAIN, SCL_MAIN);
  Wire.setClock(10000);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  connectWiFi();

  Serial.println("\n=== KINGFIX MAX30100 + ADXL345 + DS18B20 ===");

  if (!pox.begin()) {
    Serial.println("MAX30100 FAILED — Check wiring or power (use 5V).");
    while (1);
  }
  pox.setOnBeatDetectedCallback(onBeatDetected);
  pox.setIRLedCurrent(MAX30100_LED_CURR_24MA);

  if (!accel.begin()) {
    Serial.println("ADXL345 FAILED");
  } else {
    accel.setRange(ADXL345_RANGE_16_G);
  }

  tempSensor.begin();
  tempSensor.setWaitForConversion(false);
  tempSensor.requestTemperatures();

  WiFi.setAutoReconnect(true);
  WiFi.persistent(false);

  xTaskCreatePinnedToCore(sendTask, "SendTask", 4096, NULL, 1, &sendTaskHandle, 0);
}

// ---------- LOOP ----------
void loop() {
  pox.update();
  maintainWiFi();

  if (millis() - lastTempTime > TEMP_INTERVAL) {
    lastTempC = tempSensor.getTempCByIndex(0);
    tempSensor.requestTemperatures();
    lastTempTime = millis();
  }

  if (millis() - lastPrintTime > PRINT_INTERVAL) {
    hr = pox.getHeartRate();
    spo2 = pox.getSpO2();

    sensors_event_t event;
    accel.getEvent(&event);
    ax = event.acceleration.x;
    ay = event.acceleration.y;
    az = event.acceleration.z;

    Serial.println("------------------------------------------------");
    Serial.printf("PID: %s\n", pid.c_str());
    Serial.printf("HR: %.2f bpm | SpO2: %.2f\n", hr, spo2);
    Serial.printf("Temp: %.2f °C\n", lastTempC);
    Serial.printf("Accel X: %.2f | Y: %.2f | Z: %.2f\n", ax, ay, az);
    Serial.printf("Signal Status: %s\n", signalStatus.c_str());
    Serial.println("------------------------------------------------\n");

    // LCD update: show only HR, SpO2, and Temp
    lcd.clear();
    // Line 1: HR and SpO2
    lcd.setCursor(0, 0);
    char line1[17];
    // Example: "HR: 75  SpO2:98"
    // Adjust widths to fit nicely on 16 chars
    snprintf(line1, sizeof(line1), "HR:%3.0f  SpO2:%3.0f", hr, spo2);
    lcd.print(line1);

    // Line 2: Temp
    lcd.setCursor(0, 1);
    char line2[17];
    snprintf(line2, sizeof(line2), "Temp:%4.1fC", lastTempC);
    lcd.print(line2);

    lastPrintTime = millis();
  }
}



