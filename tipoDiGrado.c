#include <stdio.h>
int main()
{
	char tipo;
	printf("Inserisci il tipo: ");
	scanf("%c", &tipo);
	if(tipo=='E')
	{
		printf("Eccellente");
	}
	else
	{
		if(tipo=='V')
		{
			printf("Molto bene");
		}
		else
		{
			if(tipo=='G')
			{
				printf("Bene");
			}
			else
			{
				if(tipo=='A')
				{
					printf("Normale");
				}
				else
				{
					printf("Fallito");
				}
			}
		}
	}
}
