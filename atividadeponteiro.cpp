//A 1:Quais serão os valores impressos pelas instruções das linhas 4 e 5?
//na linha 4 o valor sera 5 que é o valor da variavel que o ponteiro aponta e na linha 5 sera o endereço que o ponteiro aponta

//A 2:Quais valores serão resultantes das instruções das linhas 4 a 6?
//na linha 4 a 6 so ira aparecer o endereço das variaveis ao inves dos valores

//A 3:Quais valores serão resultantes das instruções das linhas 6 a 8?
//na linha 6 sera 55 pois a variavel valor é igual ao valor do endereço que o ponteiro aponta, na linha 7 sera o endereço que o ponteiro aponta, e na linha 8 sera 55 que é o valor do endereço que o ponteiro aponta

//B 1:Qual a instrução correta para a declaração de um ponteiro de inteiros?
//letra E

//B 2:Qual instrução atribui o valor para a uma variável do tipo ponteiro?
//letra B

//B 3:Há outras instruções válidas? Quais? O que elas fazem?
//letra D cria uma variavel de inteiro

//C Qual afirmativa é falsa?
//5: pti tem valor 10.

#include<iostream>

using namespace std;

int main(){
    //D
    float numero1=7.3,numero2,*fp;
    fp=&numero1;
    cout<<*fp<<endl;
    numero2=*fp;
    cout<<numero2<<endl;
    cout<<&numero1<<endl;
    cout<<fp<<endl;
}