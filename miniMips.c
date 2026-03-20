#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main{
    printf("")

}

void lerInstrucoes{
    char linha[100];

    FILE *file = fopen("instrucoes.mem", r);

    if (file == NULL){
        printf("O arquivo nao pode ser aberto\n");
        return 1;

    }

    while (fgets(linha, sizeof(linha), file) != NULL) {
        printf("Instruçao lida: %s \n", linha);

    }

    fclose(file);
    return 0;



}