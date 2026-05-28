#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "SEU_WIFI";
const char* password = "SUA_SENHA";

WebServer server(80);

// =====================================
// FUNÇÃO DA API
// =====================================

void rotaSensor() {

    int temperatura = random(20, 35);
    int umidade = random(40, 80);
    bool led = random(0, 2);

    // =====================================
    // EXERCÍCIO:
    // Montar JSON manualmente
    // =====================================

    String json = "";

    // exemplo esperado:
    // {"temperatura":25,"umidade":70,"led":true}

    // =====================================
    // EXERCÍCIO:
    // Enviar resposta HTTP
    // =====================================

}

void setup() {

    Serial.begin(115200);

    WiFi.begin(ssid, password);

    Serial.println("Conectando WiFi...");

    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.print(".");
    }

    Serial.println("");
    Serial.println("WiFi conectado");

    Serial.print("IP: ");
    Serial.println(WiFi.localIP());

    // =====================================
    // EXERCÍCIO:
    // Criar rota /sensor
    // =====================================

    // dica:
    // server.on(...)

    server.begin();

    Serial.println("Servidor iniciado");
}

void loop() {

    server.handleClient();

}