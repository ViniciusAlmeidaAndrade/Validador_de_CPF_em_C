#include <stdio.h>
#include <string.h>
#include <ctype.h>

void verificacao_previa(char CPF[12]){
    for(int i = 0; i < 11; i++){
        if(!isdigit(CPF[i])){  
            printf("Digite apenas numeros\n");
            return;
        }else if(strlen(CPF) != 11){
            printf("Voce colocou menos numeros que o esperado\n");
            return;
        }
    }  
}
    int verificador_de_CPF(char CPF[12]){

    int multiplicando_primeiro_digito = 0;
    int soma_primeiro_digito = 0; 
    int divisao_primeiro_digito = 0;
    int primeiro_digito;

    for(int i = 0; i < 9; i++){
        int posicao = 10 - i;
        multiplicando_primeiro_digito = ((CPF[i] - '0')  * posicao);

        soma_primeiro_digito += multiplicando_primeiro_digito;
        }
        divisao_primeiro_digito = soma_primeiro_digito % 11;

        if(divisao_primeiro_digito < 2){
            primeiro_digito = 0;
        }else{
            primeiro_digito = 11 - divisao_primeiro_digito;
        }


    int multiplicando_segundo_digito = 0;
    int soma_segundo_digito = 0; 
    int divisao_segundo_digito = 0;
    int segundo_digito;

    for(int i = 0; i < 10; i++){
        int posicao = 11 - i;
        multiplicando_segundo_digito = ((CPF[i] - '0')  * posicao);

        soma_segundo_digito += multiplicando_segundo_digito;
        }
        divisao_segundo_digito = soma_segundo_digito % 11;

        if(divisao_segundo_digito < 2){
            segundo_digito = 0;
        }else{
            segundo_digito = 11 - divisao_segundo_digito;
        }


        if(primeiro_digito == (CPF[9] - '0') && segundo_digito == (CPF[10] - '0')){
            printf("CPF valido\n");
        }
        else{
            printf("CPF invalido\n");
        }
    }

int main(){
    char CPF[12];
    int quantidade_cpf = 0;

    printf("Validador de CPF\n");
    printf("Quantos CPFs voce deseja verificar?\n");
    scanf(" %d", &quantidade_cpf);
    for (int i = 0; i < quantidade_cpf; i++) {
        printf("Digite o CPF: ");
        scanf(" %11s", CPF);
        while (getchar() != '\n'){}
        verificacao_previa(CPF);
        verificador_de_CPF(CPF);
    }

    return 0;
}