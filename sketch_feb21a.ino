#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
const char* ssid = "Subiraj";
const char* password = "12345678";
ESP8266WebServer server(80);
void handleRoot() {

  String page = "<html><head><title>Event Login</title></head><body>";
  page += "<h2>Event Registration Login</h2>";
  page += "<form action='/register' method='POST'>";
  page += "Name: <input type='text' name='name' required><br><br>";
  page += "Email: <input type='email' name='email' required><br><br>";
  page += "Event Name: <input type='text' name='event' required><br><br>";
  page += "<input type='submit' value='Register'>";
  page += "</form>";
  page += "</body></html>";

  server.send(200, "text/html", page);
}
void setup() {
WiFi.softAP(ssid, password);
server.on("/", handleRoot);
server.begin();
}
void loop() {
server.handleClient();
}