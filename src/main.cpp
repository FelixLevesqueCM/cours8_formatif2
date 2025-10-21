#include <Arduino.h>

#include <MicroOscSlip.h>
MicroOscSlip <128> monOsc(& Serial);

#include <M5_PbHub.h>
M5_PbHub myPbHub;

#include <FastLED.h>
CRGB Pixel;

#define CANAL_ANGLE 0
#define CANAL_LIGHT 1

void setup() {
  Serial.begin(115200);
  Wire.begin();
  myPbHub.begin();
}

void loop() {
  int maLectureAngle = myPbHub.analogRead( CANAL_ANGLE );
  int maLectureLight = myPbHub.analogRead( CANAL_LIGHT );

  monOsc.sendInt( "/angle" , maLectureAngle );
  monOsc.sendInt( "/light" , maLectureLight );

  delay(100);
}

