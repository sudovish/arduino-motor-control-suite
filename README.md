# Arduino Motor Control Suite

Collection of Arduino sketches for DC motor control experiments using PWM, direction control, and dual-motor driver patterns.

## Projects

- `projects/dual-motor-controller/dual-motor-controller.ino`
  - Dual-motor control helpers for forward/backward/brake with independent channels.
- `projects/motor-control-potentiometer/motor-control-potentiometer.ino`
  - Potentiometer-driven bidirectional motor speed control using RPWM/LPWM pins.
- `projects/dual-motor-speed-controller/dual-motor-speed-controller.ino`
  - Basic speed + direction control loop for motor driver experimentation.

## Setup

1. Open a sketch in Arduino IDE.
2. Select board and port.
3. Wire motor driver/potentiometer according to pin constants in each sketch.
4. Upload and test.
