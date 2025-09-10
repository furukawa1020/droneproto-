#include <Arduino.h>
#include <Arduino.h>
#include <Wire.h>
#include <Servo.h>

Servo motor1;
Servo motor2;
Servo motor3;
Servo motor4;

void setup() {
  // 初期化コード
  Serial.begin(115200);
  Wire.begin();

  motor1.attach(9);  // モーター1のピン
  motor2.attach(10); // モーター2のピン
  motor3.attach(11); // モーター3のピン
  motor4.attach(12); // モーター4のピン
}

void loop() {
  // 飛行制御コード
  int throttle = 1500; // スロットル値の例

  motor1.writeMicroseconds(throttle);
  motor2.writeMicroseconds(throttle);
  motor3.writeMicroseconds(throttle);
  motor4.writeMicroseconds(throttle);
}
