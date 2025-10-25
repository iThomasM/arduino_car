#include "DeviceDriverSet_xxx0.h"
#include "ApplicationFunctionSet_xxx0.cpp"

DeviceDriverSet_Motor AppMotor;
Application_xxx Application_SmartRobotCarxxx0;

void setup() {
  Serial.begin(9600); 
  AppMotor.DeviceDriverSet_Motor_Init();
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();

    if (cmd == "Forward") ApplicationFunctionSet_SmartRobotCarMotionControl(Forward, 100);
    else if (cmd == "Backward") ApplicationFunctionSet_SmartRobotCarMotionControl(Backward, 100);
    else if (cmd == "Left") ApplicationFunctionSet_SmartRobotCarMotionControl(Left, 100);
    else if (cmd == "Right") ApplicationFunctionSet_SmartRobotCarMotionControl(Right, 100);
    else if (cmd == "LeftForward") ApplicationFunctionSet_SmartRobotCarMotionControl(LeftForward, 100);
    else if (cmd == "LeftBackward") ApplicationFunctionSet_SmartRobotCarMotionControl(LeftBackward, 100);
    else if (cmd == "RightForward") ApplicationFunctionSet_SmartRobotCarMotionControl(RightForward, 100);
    else if (cmd == "RightBackward") ApplicationFunctionSet_SmartRobotCarMotionControl(RightBackward, 100);
    else if (cmd == "stop_it") ApplicationFunctionSet_SmartRobotCarMotionControl(stop_it, 0);
  }
}
