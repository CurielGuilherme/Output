//Programa simples de saída de dados na tela
#include <stdio.h> //incluindo a biblioteca de entrada/saída
#include <stdlib.h>
#define ano 2025 //variável constante, economiza espaço de memória alocada para o programa

main(){
	char mes[10] = "agosto"; //definindo valor da variável direto no código-fonte
	printf("| FPTE - Unilins |"); //comando de output (saída)
	printf("\n\n ** %s de %d **", mes, ano); //comando de output com saída das variáveis outrora definidas
	//system("pause > null"); - apenas se necessário
}
