#include "MecanumRobot.h"
MecanumRobot robot(4,3,6,5,10,9,12,11);

void setup() {
  robot.begin();
  robot.setTurnTime(600);
}

void loop() {
  robot.right(130);
  delay(100);
  robot.left(260);
  robot.stop();
  delay(500);
  while(true) {

  }
}
//HERE IS A COMMENT. CHINA.
