// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(2, INPUT);
  pinMode(3, INPUT);
  pinMode(4, INPUT);
  pinMode(5, INPUT);
  pinMode(6, INPUT);
  pinMode(7, INPUT);
  pinMode(8, INPUT);
  pinMode(9, INPUT);
  pinMode(10, OUTPUT);
}

uint16_t tune;

void note(uint16_t delay) {
  int n = 0;
  int d = 100;
  while(n<100){
    digitalWrite(10, HIGH);
    delayMicroseconds(delay+d-n);
    digitalWrite(10, LOW);
    delayMicroseconds(delay+d-n);
    n++;
  }
  // if (tune >= 20) {
  //   tune -= 20;
  //   delay += tune;
  // }


}

// the loop function runs over and over again forever
void loop() {
  digitalWrite(LED_BUILTIN, LOW);  // turn the LED on (HIGH is the voltage level)

  // top row of keys

  if (digitalRead(2) == HIGH) {
    note(625);
  }


  if (digitalRead(3) == HIGH) {
    note(745);
  }


  if (digitalRead(4) == HIGH) {
    note(838);
  }

  if (digitalRead(5) == HIGH) {
    note(942);
  }


  if (digitalRead(6) == HIGH) {
    note(1263);
  }

   if (digitalRead(7) == HIGH) {
      note(1504);
  }

  if (digitalRead(8) == HIGH) {
    note(1689);
  }

   // bottom row of keys
  if (digitalRead(9) == HIGH){
    note(1898);
  }

  // if (tune < 200) {
  //   tune += 2;
  // }
}
