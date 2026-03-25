#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

SoftwareSerial mySerial(10, 11); // RX, TX
DFRobotDFPlayerMini myDFPlayer;

unsigned long lastPlay = 0;
const unsigned long interval = 300000; // 5 minutes (300 000 ms)

void setup() {
  mySerial.begin(9600);
  Serial.begin(9600);

  if (!myDFPlayer.begin(mySerial)) {
    Serial.println("DFPlayer non detecte");
    while (true);
  }

  myDFPlayer.volume(15); // volume (0 à 30)
  randomSeed(analogRead(0)); // pour aléatoire
}

void loop() {
  if (millis() - lastPlay > interval) {
    
    int track = random(1, 11); // 1 à 10
    myDFPlayer.play(track);

    lastPlay = millis();
  }
}
