#include <iostream>

bool ricerca_ele(int v[], int n, int ele);

int main(){
    int lung_vett = 20;
    int vett[lung_vett] = {2,5,15,3,12,19,4,20,13,7,11,9,24,36,22,31,29,18,25,31};
    int elemento_ricercato = 99;

    std::cout << std::endl;
    if(ricerca_ele(vett, lung_vett, elemento_ricercato)){
        std::cout << "\tL'elemento e' presente nel vettore.";
        std::cout << std::endl;
    }else{
        std::cout << "\tL'elemento non e' presente nel vettore.";
        std::cout << std::endl;
    }

    return 0;
}

// la funzione ritorna:
// true: elemento presente nel vettore
// elemento non presente nel vettore
bool ricerca_ele(int v[], int n, int ele){
    if(n <= 0)                          // condizione di terminazione: elemento non trovato
        return false;                   // istruzione di terminazione

    if(v[n-1] == ele)                   // condizione di terminazione: elemento trovato
        return true;                    // istruzione di terminazione

    return ricerca_ele(v, n-1, ele);    // chiamata ricorsiva + passo di avvicinamento
}
