#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int main()
{  setlocale(LC_ALL, "Portuguese");
     int eixo, tipoVei, tipoSeg, idade;
     float ValBas = 0, AdiciCat = 0, AdiciIda = 0, CustCobert = 0, ValTot ;
     printf("--- SISTEMA DE CALCULO DE SEGURO ---\n");
    do{
    printf("Insire seu veiculo especifico:\n [1]Passeio\n [2]Carga Pesada\n [3]Caminhonete\n [4]Motocicleta(Até 999cc)\n [5]Motocicleta (Até 1000cc+)\n");
    printf("Opção: ");
    if(scanf("%d",&tipoVei)!=1){
       while(getchar() != '\n');//limpar o erro se o usuario digitar letra
    }
      if(tipoVei<1 || tipoVei>5){
        printf("[ERRO] Opção invalida! Tente Novamente.\n");

      }

    }while(tipoVei < 1 || tipoVei > 5);
    if(tipoVei >= 4) {
        ValBas = 1200.00;
        if (tipoVei == 4) AdiciCat = ValBas * 0.80;
        else AdiciCat = ValBas * 0.90;
    } else{
    ValBas = 1000.00;
        if (tipoVei == 1) AdiciCat = ValBas * 0.10;
            else if (tipoVei == 2) AdiciCat = ValBas * 0.20;
        else AdiciCat = ValBas * 0.33;
    }
    printf("Insire sua idade: ");
    scanf("%d", &idade);
    if ( idade >= 18 || idade <= 25) { AdiciIda = ValBas * 0.15;
    }else if (idade < 29) {AdiciIda = ValBas * 0.10;
    }else {AdiciIda = ValBas * 0.05;
    }

printf("Selecione o seguro:\n [1]Basico\n [2]Parcia\n [3]Completo\n");
scanf("%d",&tipoSeg);
if(tipoVei == 2 || tipoVei == 3) {
    printf("Quantidade de eixos: ");
    scanf("%f",&eixo);
    if (tipoSeg == 1) CustCobert = (ValBas * 0.03)*eixo;
    else if (tipoSeg == 2) CustCobert = (ValBas *0.05)*eixo;
    else CustCobert = (ValBas*0.10)*eixo;
}else{
if (tipoVei==1){
    if (tipoSeg==1 || tipoSeg==2) CustCobert = 2.00;
        else CustCobert=10.00;
    }else{
    if (tipoVei==4){
        if (tipoSeg==1) CustCobert = 5.00;
        else if (tipoSeg==2) CustCobert = ValBas*0.15;
        else CustCobert = ValBas*0.80;
    }if (tipoVei==5){
        if (tipoSeg==1) CustCobert = ValBas*0.10;
        else if (tipoSeg==2) CustCobert = ValBas*0.20;
        else CustCobert = ValBas*1.00;
    }
}
}
ValTot = ValBas+ AdiciCat + AdiciIda + CustCobert;
printf("%.2f",ValTot);











    }
