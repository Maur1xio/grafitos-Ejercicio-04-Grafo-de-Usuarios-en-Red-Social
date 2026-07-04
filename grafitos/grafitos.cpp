
#include <iostream>
#include "Grafo.hpp"

using namespace std;
int main()
{
    // Instanciar la clase Grafo
    CGrafo<string, string>* G = new CGrafo<string, string>();

    //Rellenar el grafo

    //Adicionar vertices
    G->adicionarVertice("Ana"); //1 - 1 = 0
    G->adicionarVertice("Luis");//2 -1 = 1

    //Adicionar arcos
    G->adicionarArco(0, 1, "amigo");


    //RESOLVER EL PROBLEMA

    for (int i = 0; i < G->cantidadVertices(); i++) {
        cout << "Numero de relaciones de " << G->obtenerVertice(i) << ": " << G->cantidadArcos(i) << endl;

        for (int j = 0; j < G->cantidadArcos(i); j++) {
            cout << G->obtenerVerticeLlegada(i, j) << " con relacion de -> " << G->obtenerArco(i, j) << endl;
        }

        cout << endl;
        cout << endl;
    }

    cin.get();
    return 0;
}