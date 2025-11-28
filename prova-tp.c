#include <stdio.h>

struct Pet {
	char nome[50];
	char especie[50];
}


int main()
{
	int n ;
	char p[100], nome, especie ;
    char v[100];
    
	printf("quantidade de pets");
	scanf("%d", &n);
	while(n != 0) {
		printf("digite o nome do pet");
		scanf("%s", &nome);
		printf("qual especie do pet");
		scanf("%s",&especie);

	}
	return 0;
}
void memoria(v[100] ,*p ) {

	*p= nome;
	v[i] = *p;
	i++
	return p;
}
