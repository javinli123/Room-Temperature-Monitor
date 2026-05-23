#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int sensorPin = A0;
int LED = 3;
int buzzer = 5;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Temp Monitor");
}

void loop() {
  int reading = analogRead(sensorPin);
  float voltage = (reading * 5.0) / 1024.0;
  float temperatureC = (voltage - 0.5) * 100.0;
  float temperatureF = (temperatureC * 9.0 / 5.0) + 32.0;

  Serial.print("Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  Serial.print("Temp: ");
  Serial.print(temperatureC);
  Serial.print(" C / ");
  Serial.print(temperatureF);
  Serial.println(" F");

  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(temperatureF, 1);
  lcd.print(" F   ");

  if (temperatureF < 60 || temperatureF > 80) {
    digitalWrite(LED, HIGH);
    delay(100);
    digitalWrite(LED, LOW);
    delay(100);
    tone(buzzer, 1000);
    delay(1000);
    noTone(buzzer);
    delay(1000);
  }
  else {
    digitalWrite(LED, LOW);
    noTone(buzzer);
  }
}