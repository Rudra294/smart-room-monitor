
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

// Pin configuration
#define DHTPIN 4
#define DHTTYPE DHT22
#define BUZZER_PIN 25

// OLED configuration
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_ADDRESS 0x3C

DHT dht(DHTPIN, DHTTYPE);

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  -1
);

float temperature = 0;
float humidity = 0;

void setup() {
  Serial.begin(115200);

  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);

  dht.begin();

  Wire.begin(21, 22);

  if (!display.begin(
    SSD1306_SWITCHCAPVCC,
    OLED_ADDRESS
  )) {
    Serial.println("OLED not found!");
    while (true) {
      delay(1000);
    }
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(10, 20);
  display.println("Smart Room Monitor");
  display.display();

  delay(2000);
}

void loop() {

  temperature = dht.readTemperature();
  humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("Sensor reading failed!");
    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(10, 5);
  display.println("SMART ROOM MONITOR");

  display.drawLine(0, 18, 128, 18, SSD1306_WHITE);

  display.setCursor(5, 27);
  display.print("Temp: ");
  display.print(temperature);
  display.println(" C");

  display.setCursor(5, 42);
  display.print("Humidity: ");
  display.print(humidity);
  display.println(" %");

  if (temperature > 35.0) {
    display.setCursor(5, 55);
    display.println("HIGH TEMP ALERT!");
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    display.setCursor(5, 55);
    display.println("Room Temperature OK");
    digitalWrite(BUZZER_PIN, LOW);
  }

  display.display();

  delay(2000);
}
