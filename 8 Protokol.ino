cpp
#include <Arduino.h>  // Включваме основната библиотека на Arduino

#define LED_PIN 2  // Вграденият LED на ESP32 Dev Module е на GPIO2

// Времеви константи за Морзова азбука (в милисекунди)
const int DOT_TIME = 200;      // Кратък сигнал (точка)
const int DASH_TIME = 600;     // Дълъг сигнал (тире) - не се използва за "S"
const int SYMBOL_GAP = 200;    // Пауза между сигналите в една буква
const int LETTER_GAP = 600;    // Пауза между букви (не се използва, само "S")

// Функция която мига LED веднъж (една точка)
void blinkDot() {
  digitalWrite(LED_PIN, HIGH);  // Включи LED
  delay(DOT_TIME);              // Изчакай 200ms
  digitalWrite(LED_PIN, LOW);   // Изключи LED
  delay(SYMBOL_GAP);            // Пауза преди следващия сигнал
}

// Настройки при стартиране
void setup() {
  Serial.begin(115200);              // Стартираме серийната комуникация
  pinMode(LED_PIN, OUTPUT);          // Задаваме пина като изход
  digitalWrite(LED_PIN, LOW);        // Започваме с изключен LED
  Serial.println("System Started");  // Извеждаме съобщение в Serial Monitor
}

// Основен цикъл - повтаря се непрекъснато
void loop() {
  // Морзов код за буквата "S" = "..." (три точки)
  blinkDot();   // Първи сигнал
  blinkDot();   // Втори сигнал
  blinkDot();   // Трети сигнал

  // Пауза преди следващото повторение на буквата
  delay(2000);  // Изчакай 2 секунди
}