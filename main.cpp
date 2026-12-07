#include "arquivos.hpp"
#include "algoritmos.hpp"
#include "grafosempeso.hpp"
#include "grafocompeso.hpp"

int main(){
    int tipo_peso = 0;
    int opcao_direcionado = 0;
    bool direcionado = false;

    gera_pastas();
    do{
        system("cls");
        cout << "{|+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+|}" << "\n";
        cout << "{|                   MENU                    |}" << "\n";
        cout << "{|-------------------------------------------|}" << "\n";
        cout << "{| 1 - GRAFO DIRECIONADO                     |}" << "\n";
        cout << "{| 0 - GRAFO NAO DIRECIONADO                 |}" << "\n";
        cout << "{|-------------------------------------------|}" << "\n";
        cin >> opcao_direcionado;
        while (opcao_direcionado != 0 && opcao_direcionado != 1) {
            cout << "Opcao invalida. Informe 1 ou 0:";
            cin >> opcao_direcionado;
        }
        direcionado = opcao_direcionado == 1;

        do{
            system("cls");
            cout << "{|+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+|}" << "\n";
            cout << "{|           MENU                            |}" << "\n";
            cout << "{|-------------------------------------------|}" << "\n";
            cout << "{| 1 - Grafos SEM Peso                       |}" << "\n";
            cout << "{| 2 - Grafos COM Peso                       |}" << "\n";
            cout << "{|-------------------------------------------|}" << "\n";
            cout << "{| 0 - Sair                                  |}" << "\n";
            cout << "{|+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+|}" << "\n";
                cin >> tipo_peso;
            }while (tipo_peso < 0 || tipo_peso > 2);
        
            if (tipo_peso != 0){
                switch (tipo_peso){
                case 1: gspMenu(direcionado); break;
                case 2: gcpMenu(direcionado); break;
                }
            
                cout << "\n=============================================";
                //cout << "\nPressione ENTER para voltar ao menu...";
                //cin.ignore();
                //cin.get();
        }

    } while (tipo_peso != 0);

    return 0;
}