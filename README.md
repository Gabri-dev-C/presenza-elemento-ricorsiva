![C++](https://img.shields.io/badge/C++-Recursion-blue)
![License](https://img.shields.io/badge/License-MIT-green)
![Difficulty](https://img.shields.io/badge/Difficulty-Beginner-yellow)
![Learning](https://img.shields.io/badge/Learning-C++-orange)

# Recursive element presence

Implementazione ricorsiva dell'algoritmo di ricerca sequenziale che ritorna un booleano.

## Componenti della ricorsione
1. **Condizioni di terminazione:** `if(n <= 0)` - `if(v[n-1] == ele)`
2. **Istruzione di terminazione:** `return false` - `return true`
3. **Passo di avvicinamento:** `n-1`
4. **Chiamata ricorsiva:** `return ricerca_seq(v, n-1, ele)`

## Utilizzo
1. Crea in Code::Blocks un nuovo progetto.
2. Copia il codice sorgente.
3. Compila ed esegui.

## Vantaggi
- **Return early** - si ferma appena trova l'elemento
- **Codice minimalista** - massima efficienza
- **Leggibilità** - logica molto chiara

## Codice sorgente
```cpp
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
// false: elemento non presente nel vettore
bool ricerca_ele(int v[], int n, int ele){
    if(n <= 0)                          // condizione di terminazione: elemento non trovato
        return false;                   // istruzione di terminazione

    if(v[n-1] == ele)                   // condizione di terminazione: elemento trovato
        return true;                    // istruzione di terminazione

    return ricerca_ele(v, n-1, ele);    // chiamata ricorsiva + passo di avvicinamento
}
```

## Output
![Risultato della ricerca](immagini/cattura_1.PNG)

## Autore

Gabriele Henriet - [GitHub](https://github.com/Gabri-dev-C)

## Licenza

MIT License
