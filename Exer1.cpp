#include <stdio.h>
#include <windows.h>

int main()
{
	int i, op, controle;

	int vetor[10];
	controle = -1;
	while(1)
	{
		system("cls");
		printf("Menu de Opcoes\n");
		printf("1 - Ler um novo valor.\n");
		printf("2 - Mostrar dados cadastrados ate entao na ordem normal.\n");
		printf("3 - Mostrar dados cadastrados ate entao de tras para frente.\n");
		printf("4 - Informar um valor e mostrar quantas vezes ele aparece no vetor.\n");
		printf("5 - Informar um valor e mostrar os indices em que ele aparece.\n");
		printf("6 - Ler um valor a ser substituido e informar o novo valor.\n");
		printf("7 - Some todos os valores informados até então.\n");
		printf("8 - Mostrar o maior e o menor valor e seus respectivos índices.\n");
		printf("0 - Sair.\n");
		printf("Entre com sua opcao: ");
		scanf("%d", &op);
		if(op == 0)
			break;

		system("pause");

	}
}
