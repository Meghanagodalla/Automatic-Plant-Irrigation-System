int water;   // Variable to store sensor reading

void setup() {
  pinMode(3,OUTPUT); // Relay control pin (Pump control)
  pinMode(6,INPUT);  // Soil moisture sensor input pin
}

void loop() { 
  water = digitalRead(6);  // Read soil sensor value

  if(water == HIGH)   // If soil is wet
  {
    digitalWrite(3,LOW);   // Turn OFF pump (relay OFF)
  }
  else
  {
    digitalWrite(3,HIGH);  // Turn ON pump (relay ON)
  }

  delay(400);  // Small delay for stability
}
