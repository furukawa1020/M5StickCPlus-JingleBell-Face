#include <M5StickCPlus.h>

float melodyJingleBells[] = {
  329.63, 329.63, 329.63, // "Jingle bells, jingle bells, jingle all the way"
  329.63, 329.63, 329.63, 329.63, 391.99, 261.63, 293.66, 329.63, // "Oh what fun it is to ride"
  349.23, 349.23, 349.23, 349.23, 349.23, 329.63, 329.63, 329.63, 329.63, 293.66, // "In a one-horse open sleigh"
  261.63, 329.63, 293.66, 391.99, 329.63, 329.63, 329.63, // "Jingle bells, jingle bells, jingle all the way"
  329.63, 329.63, 329.63, 329.63, 391.99, 261.63, 293.66, 329.63, 349.23, 349.23,
  349.23, 349.23, 349.23, 329.63, 329.63, 329.63, 329.63, 391.99, 391.99, 349.23, 293.66, 261.63
};

int noteDurationsJingleBells[] = {
  4, 4, 2, 4, 4, 2, 4, 4, 4, 4, 1, 4,
  4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
  4, 2, 2, 4, 4, 2, 4, 4, 2, 4, 4, 4, 4, 1, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 2
};

void setup() {
  M5.begin();
  M5.Lcd.setRotation(3); // 画面を180度回転
  M5.Lcd.fillScreen(BLACK); // 背景を黒で塗りつぶす
}

void loop() {
  // ジングルベルを再生しながら顔を動かす
  for (int i = 0; i < sizeof(melodyJingleBells) / sizeof(melodyJingleBells[0]); i++) {
    int noteDuration = 1000 / noteDurationsJingleBells[i];
    tone(25, melodyJingleBells[i], noteDuration);
    drawFace(i % 2 == 0); // 交互に顔を動かす
    delay(noteDuration * 1.3); // 音の長さに合わせて待機
  }
}

void drawFace(bool alternate) {
  M5.Lcd.fillScreen(BLACK); // 背景を黒で塗りつぶす
  if (alternate) {
    // 左目（右寄りに調整）
    M5.Lcd.fillCircle(65, 40, 5, WHITE); // 左目
    // 右目（右寄りに調整）
    M5.Lcd.fillCircle(165, 40, 5, WHITE); // 右目
    // 口（開いた状態）
    M5.Lcd.fillRect(105, 115, 40, 10, WHITE); // 開いた口
  } else {
    // 左目（右寄りに調整して閉じる）
    M5.Lcd.fillCircle(65, 40, 5, BLACK); // 左目を黒にして消す
    // 右目（右寄りに調整して閉じる）
    M5.Lcd.fillCircle(165, 40, 5, BLACK); // 右目を黒にして消す
    // 口（閉じた状態）
    M5.Lcd.fillRect(105, 120, 40, 2, WHITE); // 閉じた口
  }
}


