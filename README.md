# Pulseira Assistiva com Detecção de Distância e Vibração

Este projeto apresenta uma pulseira assistiva baseada em Arduino que detecta a distância do usuário em relação a superfícies e objetos. A distância é medida por um sensor ultrassônico e convertida em diferentes níveis de alerta vibratório.

Quanto menor a distância detectada, maior é a intensidade da vibração emitida pelo motor vibratório. Um servomotor também altera sua posição de acordo com a proximidade do obstáculo.

## Funcionamento

O sensor ultrassônico realiza medições periódicas e o programa classifica a distância em quatro situações:

- **Mais de 100 cm:** sem vibração e servomotor em 0°;
- **Entre 51 cm e 100 cm:** vibração leve, com intensidade PWM 120;
- **Entre 11 cm e 50 cm:** vibração moderada, com intensidade PWM 180 e servomotor em 180°;
- **Entre 1 cm e 10 cm:** vibração intensa, com intensidade PWM 255 e servomotor em 180°.

As informações da distância e do nível de alerta são exibidas no Monitor Serial a 9600 baud.

## Componentes e ligações

| Componente | Pino Arduino |
|---|---:|
| Trig do sensor ultrassônico | 5 |
| Echo do sensor ultrassônico | 4 |
| Servomotor | 7 |
| Motor ou módulo vibratório | 6 |

O pino 6 é utilizado com `analogWrite()` para controlar a intensidade da vibração por PWM.

## Requisitos

- Placa Arduino compatível;
- sensor ultrassônico, como o HC-SR04;
- motor vibratório ou módulo de vibração compatível;
- servomotor;
- Arduino IDE;
- biblioteca `Servo`, incluída na instalação padrão da Arduino IDE.

O motor vibratório e o servomotor podem exigir mais corrente do que a placa Arduino consegue fornecer. Use uma fonte apropriada, respeite a polaridade e compartilhe o GND entre a fonte externa e o Arduino. Para controlar um motor vibratório diretamente, utilize um circuito de acionamento adequado, como transistor e diodo de proteção, quando aplicável.

## Como testar

1. Instale a [Arduino IDE](https://www.arduino.cc/en/software).
2. Abra o arquivo `pulseira_assistiva.ino`.
3. Monte o circuito conforme a tabela de ligações.
4. Conecte o Arduino ao computador.
5. Selecione a placa em **Tools → Board**.
6. Selecione a porta em **Tools → Port**.
7. Clique em **Verify** para compilar.
8. Clique em **Upload** para enviar o código.
9. Abra o **Serial Monitor** e selecione 9600 baud.
10. Aproxime e afaste um objeto do sensor para observar os diferentes alertas.

## Observações técnicas

- A distância é calculada a partir do tempo de ida e volta do pulso ultrassônico.
- O programa realiza uma nova medição a cada 500 milissegundos.
- O código foi mantido com a lógica original do projeto.
- Este protótipo deve ser validado em condições controladas antes de qualquer uso assistivo real. Leituras podem variar conforme o material, o ângulo e o tamanho da superfície detectada.

## Estrutura do projeto

```text
.
├── pulseira_assistiva.ino
├── README.md
└── .gitignore
```

## Licença

Este projeto é disponibilizado para fins acadêmicos e educacionais.
