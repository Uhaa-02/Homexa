#include <SoftwareSerial.h>

SoftwareSerial bluetooth(10, 11); 

#define RELAY_LIGHT 2
#define RELAY_FAN   3
#define RELAY_3     4
#define RELAY_4     5

String command = "";

void setup() {
  pinMode(RELAY_LIGHT, OUTPUT);
  pinMode(RELAY_FAN, OUTPUT);
  pinMode(RELAY_3, OUTPUT);
  pinMode(RELAY_4, OUTPUT);


  digitalWrite(RELAY_LIGHT, HIGH);
  digitalWrite(RELAY_FAN, HIGH);
  digitalWrite(RELAY_3, HIGH);
  digitalWrite(RELAY_4, HIGH);

 
  Serial.begin(9600);
  bluetooth.begin(9600);

  Serial.println("Homexa Home Automation System Ready");
}

void loop() {
  if (bluetooth.available()) {
    command = bluetooth.readStringUntil('\n');
    command.trim();          
    command.toLowerCase();   

    Serial.print("Command received: ");
    Serial.println(command);

    
    if (command == "light on") {
      digitalWrite(RELAY_LIGHT, LOW);
      Serial.println("Light ON");
    }
    else if (command == "light off") {
      digitalWrite(RELAY_LIGHT, HIGH);
      Serial.println("Light OFF");
    }

   
    else if (command == "fan on") {
      digitalWrite(RELAY_FAN, LOW);
      Serial.println("Fan ON");
    }
    else if (command == "fan off") {
      digitalWrite(RELAY_FAN, HIGH);
      Serial.println("Fan OFF");
    }

    
    else if (command == "all on") {
      digitalWrite(RELAY_LIGHT, LOW);
      digitalWrite(RELAY_FAN, LOW);
      digitalWrite(RELAY_3, LOW);
      digitalWrite(RELAY_4, LOW);
      Serial.println("All Appliances ON");
    }
    else if (command == "all off") {
      digitalWrite(RELAY_LIGHT, HIGH);
      digitalWrite(RELAY_FAN, HIGH);
      digitalWrite(RELAY_3, HIGH);
      digitalWrite(RELAY_4, HIGH);
      Serial.println("All Appliances OFF");
    }

    else {
      Serial.println("Invalid Command");
    }
  }
}
