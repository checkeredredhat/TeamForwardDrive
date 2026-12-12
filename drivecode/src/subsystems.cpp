#include "subsystems.hpp"
#include "pros/misc.h"

pros::Motor intake(7, pros::MotorGearset::blue);
pros::Motor flag(8, pros::MotorGearset::green);

constexpr double FLAG_DOWN = 237;
constexpr double FLAG_UP = -237;
constexpr int FLAG_SPEED = 100;

bool flagUp = false;

void subsystemsInit() {
    flag.set_brake_mode(pros::MotorBrake::hold);
    flag.tare_position();   // start with the flag DOWN
}

void subsystemsUpdate() {
    // Intake: R2 = in, R1 = out
    if (controller.get_digital(pros::E_CONTROLLER_DIGITAL_R2)) {
        intake.move(127);
    } else if (controller.get_digital(pros::E_CONTROLLER_DIGITAL_R1)) {
        intake.move(-127);
    } else {
        intake.move(0);
    }

    // // Flag toggle: L1
    // if (controller.get_digital_new_press(pros::E_CONTROLLER_DIGITAL_L1)) {
    //     flagUp = !flagUp;
    //     flag.move_absolute(flagUp ? FLAG_UP : FLAG_DOWN, FLAG_SPEED);
    // }
     if (controller.get_digital(pros::E_CONTROLLER_DIGITAL_L2)) {
        flag.move_absolute(FLAG_UP, FLAG_SPEED);
    } else if (controller.get_digital(pros::E_CONTROLLER_DIGITAL_L1)) {
        flag.move_absolute(FLAG_DOWN, FLAG_SPEED);
    } else {
        flag.move(0);
    }

}