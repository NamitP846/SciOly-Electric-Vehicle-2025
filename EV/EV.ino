#include <Servo.h>

const int enc = 2;

int speed;
int tick;
int reqtick;

Servo ESC;

void setup() {
  tick = 0;
  reqtick = 760;  //input length in meters multiplied by ~80, change depending on performance in previous trials
  speed = 180;
  ESC.attach(3, 1000, 2000);
  pinMode(enc, INPUT);
  ESC.write(0);
  delay(2500);
}

void loop() {
  while (tick < reqtick) {
    if (digitalRead(enc) == HIGH) {
      tick = tick + 1;
        if (tick > reqtick - 160) {
          speed = 90;
        }
      }
      while (digitalRead(enc) == HIGH) {
        ESC.write(speed);
      }
      ESC.write(speed);
    }
  ESC.write(0);
}
