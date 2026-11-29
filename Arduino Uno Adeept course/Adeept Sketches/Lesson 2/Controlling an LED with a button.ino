const int BUTTON = 2; //Pin the button is connected to
const int LED = 9; //Pin the LED is connected to

int ledState = LOW; //Stores whether the LED is currently on or off
int lastReading = HIGH; //Previous raw reading of the button (HIGH = not pressed because of the pullup)
int buttonState = HIGH; //Debounced state of the button
unsigned long lastChangeTime = 0; //When the raw reading last changed
const unsigned long debounceDelay = 20; //Ms the reading must stay steady before it's trusted

void setup()
{
  pinMode(BUTTON, INPUT_PULLUP); //Configures the button pin to an input with an internal pullup resistor
  pinMode(LED, OUTPUT); //Configures the LED pin to an output
  digitalWrite(LED, ledState); //Start with the LED off
}

void loop()
{
  int reading = digitalRead(BUTTON); //Read the raw state of the button pin

  if (reading != lastReading) //If the reading changed (press, release or bounce),
  {
    lastChangeTime = millis(); //note the time so we can wait for it to settle
  }

  if ((millis() - lastChangeTime) > debounceDelay) //If it has been steady for long enough,
  {
    if (reading != buttonState) //and it differs from the last accepted state,
    {
      buttonState = reading; //accept the new state

      if (buttonState == LOW) //Only act on a press (LOW), not on the release
      {
        ledState = !ledState; //Flip the LED state
        digitalWrite(LED, ledState); //Apply it
      }
    }
  }

  lastReading = reading; //Remember this reading for next time
}
