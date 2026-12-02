#include "main.h"
#include "objects.hpp" 
#include "subsystems.hpp"

void opcontrol(){
    subsystemsInit();
    while (true) {
        int left = controller.get_analog(pros::E_CONTROLLER_ANALOG_LEFT_Y);
        int right = controller.get_analog(pros::E_CONTROLLER_ANALOG_RIGHT_X);

        chassis.tank(left, right);

        subsystemsUpdate(controller);

        pros::delay(10);
    };
}
