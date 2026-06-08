#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

const int sensorPin = A0;

// LEDs
const int ledVerde = 2;
const int ledAmarelo = 3;
const int ledVermelho = 4;

// capacidade fictícia do reservatório
const float capacidadeMaxima = 1000.0;

void setup() {
  Serial.begin(9600);

  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVermelho, OUTPUT);

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
}

void loop() {

  int leitura = analogRead(sensorPin);

  float porcentagem = (leitura / 1023.0) * 100.0;
  float volume = (porcentagem / 100.0) * capacidadeMaxima;

  // desliga todos os LEDs
  digitalWrite(ledVerde, LOW);
  digitalWrite(ledAmarelo, LOW);
  digitalWrite(ledVermelho, LOW);

  String status;

  if (porcentagem <= 40) {
    status = "SEGURO";
    digitalWrite(ledVerde, HIGH);
  }
  else if (porcentagem <= 70) {
    status = "ATENCAO";
    digitalWrite(ledAmarelo, HIGH);
  }
  else {
    status = "RISCO";
    digitalWrite(ledVermelho, HIGH);
  }

  // Serial monitor
  Serial.print("Leitura: ");
  Serial.print(leitura);
  Serial.print(" | %: ");
  Serial.print(porcentagem);
  Serial.print(" | L: ");
  Serial.println(volume);

  // OLED
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("Sistema de Enchente");

  display.setCursor(0, 15);
  display.print("Volume: ");
  display.print(volume, 0);
  display.println(" L");

  display.setCursor(0, 30);
  display.print("Nivel: ");
  display.print(porcentagem, 0);
  display.println("%");

  display.setCursor(0, 45);
  display.print("Status: ");
  display.println(status);

  display.display();

  delay(200);
}
