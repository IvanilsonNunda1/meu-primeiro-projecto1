#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "lista.h"

int main(void) {
	int opcao;

	No *lista = NULL;
	No *h = NULL;
	No *m = NULL;

	do {
		printf("\n========================================");
		printf("\n                 Menu");
		printf("\n========================================");

		printf("\n 1) Registar pessoa");
		printf("\n 2) Consultar registo");
		printf("\n 3) Actualizar registo");
		printf("\n 4) Remover pessoa");
		printf("\n 5) Pesquisar pessoa");
		printf("\n 6) Dividir a lista (Homens / Mulheres)");
		printf("\n 7) Contagem");
		printf("\n----------------------------------------");
		printf("\n 0) Sair");
		printf("\n========================================");
		printf("\nSelecione uma opção: ");

		scanf("%d", &opcao);

		switch(opcao) {
			case 0:
				printf("\nTchau :)\n");
				libertarlista(lista);
				libertarlista(h);
				libertarlista(m);
				break;
			case 1:
				inserirPessoa(&lista);
				break;
			case 2:
				mostrarListaPessoas(lista);
				break;
			case 3:
				alterarPessoa(lista);
				break;
			case 4:
				removerPessoa(&lista);
				break;
			case 5:
				buscarPessoa(lista);
				break;
			case 6:
				dividirLista(lista, &h, &m);

				printf("\n--- Homens ---\n");
				mostrarListaPessoas(h);

				printf("\n--- Mulheres ---\n");
				mostrarListaPessoas(m);
				break;
			case 7:
				contarSexo(lista);
				break;
			default:
				printf("\nErro, selecione uma opção válida!\n");
		}
	} while(opcao != 0);

	return 0;
}
