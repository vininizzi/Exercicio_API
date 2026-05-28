# Exercicio_API


# Exercício — Comunicação Frontend ↔ ESP32 via API

Este projeto é um exercício prático de comunicação entre um **frontend HTML** e um **ESP32** funcionando como servidor HTTP (backend/API).

O ESP32 simula um sistema IoT, retornando dados de temperatura, umidade e estado do LED em formato JSON.  
O frontend consome esses dados e exibe na tela.

---

## Estrutura do Projeto

```
/projeto
 ├── esp_api.ino       ← Backend (ESP32)
 ├── frontend.html     ← Frontend (HTML + JS)
 └── read.me           ← Este arquivo
```

---

## Como Executar

1. Abra `esp_api.ino` no Arduino IDE e envie para o ESP32.
2. Abra o Serial Monitor (115200 baud) e copie o IP exibido.
3. Coloque o IP no `frontend.html` e abra no navegador.

---

## Solução

### Backend ESP32

**1. Criar rota**

```cpp
server.on("/sensor", rotaSensor);
```

**2. Montar JSON**

```cpp
String json = "{";
json += "\"temperatura\":";
json += temperatura;
json += ",";
json += "\"umidade\":";
json += umidade;
json += ",";
json += "\"led\":";
json += led ? "true" : "false";
json += "}";
```

**3. Responder HTTP**

```cpp
server.send(200, "application/json", json);
```

---

### Frontend

**1. Fazer fetch**

```js
const response = await fetch(url)
```

**2. Converter JSON**

```js
const dados = await response.json()
```

**3. Atualizar tela**

```js
document.getElementById("temp").innerText = dados.temperatura
document.getElementById("umi").innerText = dados.umidade
document.getElementById("led").innerText = dados.led
```
