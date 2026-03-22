#include <ESP32Servo.h>
Servo servo1;
Servo servo2;
Servo servo3;
const int pinservo1 = 19;
const int pinservo2 = 17;
const int pinservo3 = 4;

void setup() {
  servo1.attach(pinservo1);
  servo2.attach(pinservo2);
  servo3.attach(pinservo3);
}

void loop() {
for (int i=0; i<180;i++){
    servo1.write(i);
    servo2.write(i);
    servo3.write(i);
    delay(20);
  }
    for (int i=180; i>0;i--){
    servo1.write(i);
    servo2.write(i);
    servo3.write(i);
    delay(20);
  }
}
