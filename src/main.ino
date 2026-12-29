// ESP32 Air Quality Display - original scaffold
// ESP32-S3 + SCD41 + ST7789 + EC11
#include <Wire.h>

static const int PIN_SDA = 5;
static const int PIN_SCL = 4;
static const int PIN_BL  = 2;
static const int PIN_ENC_A = 17;
static const int PIN_ENC_B = 18;
static const int PIN_ENC_SW = 21;

struct AirReading { uint16_t co2_ppm; float temp_c; float humidity; bool valid; };

AirReading readSensor() {
  // SCD41 single-shot read placeholder; full CRC handling in next iteration.
  return {0, 0.0f, 0.0f, false};
}

void setup() {
  Serial.begin(115200);
  Wire.begin(PIN_SDA, PIN_SCL);
  pinMode(PIN_ENC_SW, INPUT_PULLUP);
  ledcAttach(PIN_BL, 20000, 10);
  ledcWrite(PIN_BL, 614); // ~60% brightness
  Serial.println("Air Quality Display boot");
}

void loop() {
  AirReading r = readSensor();
  if (r.valid) {
    Serial.printf("CO2 %u ppm  %.1f C  %.1f %%RH\n", r.co2_ppm, r.temp_c, r.humidity);
  }
  delay(5000);
}
