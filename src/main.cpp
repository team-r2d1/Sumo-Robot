#include <Arduino.h>
#include <AFMotor.h>
#include <SharpIR.h>
// *!make sure to change the delays to millis
// defining all components
// motor
AF_DCMotor left_motor(3, MOTOR34_8KHZ);
AF_DCMotor right_motor(4, MOTOR34_8KHZ);

// ultrasonic sensor
const float trigPin = A5;
const float echoPin = A4;
long duration;
int distance;

// ir sensor
#define FRONT_LEFT A0
#define FRONT_RIGHT A1

// sharp ir sensor
// Create a new instance of the library
// Call the sensor "sensor"
// The model of the sensor is "GP2Y0A02YK0F"
// The sensor output pin is attached to the pin A2
SharpIR sensor(SharpIR::GP2Y0A02YK0F, A2);

void setup()
{
  left_motor.setSpeed(210);
  right_motor.setSpeed(210);

  pinMode(trigPin, OUTPUT); // Sets the trigPin as an Output
  pinMode(echoPin, INPUT);  // Sets the echoPin as an Input

  pinMode(FRONT_LEFT, INPUT);
  pinMode(FRONT_RIGHT, INPUT);

  Serial.begin(9600);
}

void loop()
{
  // Ultrasonic Sensor
  //  Clears the trigPin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  // Sets the trigPin on HIGH state for 10 micro seconds
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  // Reads the echoPin, returns the sound wave travel time in microseconds
  duration = pulseIn(echoPin, HIGH);
  // Calculating the distance
  distance = duration * 0.034 / 2;
  // Prints the distance on the Serial Monitor
  // Serial.print("Distance: ");
  // Serial.println(distance);

  // IR Sensor
  int FR = digitalRead(FRONT_RIGHT);
  int FL = digitalRead(FRONT_LEFT);
  // Sharp IR
  int sharp_dist = sensor.getDistance(); // Calculate the distance in centimeters and store the value in a variable
  Serial.println(sharp_dist);            // Print the value to the serial monitor

  // Logic
  if (distance <= 100)
  {
    delay(100);
    Serial.println("in the vicinity");
  }
  else
  {
    delay(100);
    Serial.println("outside the ring");
  }

  // LOW is white HIGH is black im not racist
  if (FR == LOW || FL == LOW)
  {
    delay(300);
    Serial.println("Edge detected!");
    if (FR == LOW)
    {
      Serial.println("go left");
    }
    else if (FL == LOW)
    {
      Serial.println("go right");
    }
    else if (FR == LOW && FL == LOW)
    {
      Serial.println("go backwards");
    }
  }
  else
  {
    Serial.println("smthins fishy");
  }
}

/*
 * getDistance
 *
 * Example of using SharpIR library to calculate the distance beetween the sensor and an obstacle
 *
 * Created by Giuseppe Masino, 15 June 2016
 *
 * -----------------------------------------------------------------------------------
 *
 * Things that you need:
 * - Arduino
 * - A Sharp IR Sensor
 *
 *
 * The circuit:
 * - Arduino 5V -> Sensor's pin 1 (Vcc)
 * - Arduino GND -> Sensor's pin 2 (GND)
 * - Arduino pin A0 -> Sensor's pin 3 (Output)
 *
 *
 * See the Sharp sensor datasheet for the pin reference, the pin configuration is the same for all models.
 * There is the datasheet for the model GP2Y0A41SK0F:
 *
 * http://www.robotstore.it/open2b/var/product-files/78.pdf
 *
 */
