#include <iostream>
#include <windows.h>
using namespace std;

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float notas[5][3], media[5][1];
    string nomes[5][1];
    int n, m;
    float maiormed = 0;

    cout << fixed;
    cout.precision(1);

    cout << "Digite o número de pessoas a serem cadastradas: (até 5) ";
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        media[i][0] = 0;

        cout << "Digite o nome do aluno " << i + 1 << ": ";
        cin >> nomes[i][0];

        cout << "Digite as três notas de " << nomes[i][0] << ":\n";
        
        cin >> notas[i][0];
        cin >> notas[i][1];
        cin >> notas[i][2];

        media[i][0] = (notas[i][0] + notas[i][1] + notas[i][2]) / 3;

        if (media[i][0] > maiormed) {
            maiormed = media[i][0];
            m = i;
        }
        
        cout << endl;
    }

    cout << "ALUNO      " << "N1       " << "N2      " << "N3     " << "MÉDIA     " << "SITUAÇÃO\n";

    for (int i = 0; i < n; i++) {
        cout << nomes[i][0] << "     " << notas[i][0] << "       " << notas[i][1] << "    " << notas[i][2] << "       " << media[i][0] << "      ";
        if (media[i][0] >= 7) {
            cout << "Aprovado\n";
        }else{
            cout << "Reprovado\n";
        }
    }

    cout << "\nAluno com maior média: " << nomes[m][0] << " (" << media[m][0] << ")";

}