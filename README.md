 Sistema de Monitoramento de Enchentes (Arduino)

 Descrição do Projeto
Este projeto consiste em um sistema de alerta e monitoramento em tempo real para prevenção de acidentes causados por enchentes. Utilizando um sensor de nível (simulado por um potenciômetro), o sistema identifica o volume de água em um reservatório ou via pública e emite alertas visuais

 Objetivo da Solução
O objetivo é fornecer uma solução de baixo custo para monitoramento urbano, mapeando áreas de risco em três estados críticos (Seguro, Atenção e Risco), permitindo que a população e órgãos públicos ajam de forma preventiva antes do transbordamento

 Componentes Utilizados
 1x Arduino UNO
 1x Display OLED SSD1306 (I2C)
 1x Potenciômetro (Simulando o sensor de nível de água)
 3x LEDs (Verde, Amarelo e Vermelho)
 3x Resistores de 220Ω
 1x Protoboard e Jumpers

 Explicação do Funcionamento
1. O Arduino lê o sinal analógico do sensor (`A0`)
2. O valor é convertido em porcentagem (0% a 100%) e em volume fictício (0L a 1000L)
3. Lógica de Status:
   Até 30%: Status "SEGURO" (LED Verde aceso)
   De 30% a 60%: Status "ATENÇÃO" (LED Amarelo aceso)
   Acima de 60%: Status "RISCO" (LED Vermelho aceso)
4. As informações de volume, nível e status são atualizadas e exibidas no Display OLED e no Monitor Serial

 Estrutura do Circuito e Instruções de Execução
O circuito foi desenvolvido e montado de forma 100% digital
Link para o Simulador: (https://wokwi.com/projects/466284883485703169)

 Como executar:
1. Abra o link do Wokwi acima
2. Clique no botão de "Play" (Iniciar Simulação)
3. Gire o potenciômetro para alterar o nível da água e observe as mudanças no display OLED e nos LEDs

Integrantes do Grupo
Guilherme Perez Camacho	              571051
José roberto torres bastos	          573918 	 
Gustavo henrique palhares	            573190 
Felipe novais de sousa	              573411	 
Jean Claudio de Andrade Pereira Filho	573446 
