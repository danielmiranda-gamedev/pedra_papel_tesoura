#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main() {
    srand(time(0));
    int jogador;
    int computador = rand() % 3 + 1;
    string opcoes[3] = {"Pedra", "Papel", "Tesoura"};

    cout << "1 - Pedra\n2 - Papel\n3 - Tesoura\n";
    cout << "Escolhe: ";

    if (!(cin >> jogador) || jogador < 1 || jogador > 3) {
        cout << "Escolha invalida!\n";
        return 0;
    }

    cout << "Escolheste: " << opcoes[jogador - 1] << "\n";
    cout << "Computador: " << opcoes[computador - 1] << "\n";

    if (jogador == computador)
        cout << "Empate!\n";
    else if ((jogador == 1 && computador == 3) ||
             (jogador == 2 && computador == 1) ||
             (jogador == 3 && computador == 2))
        cout << "Ganhaste!\n";
    else
        cout << "Perdeste!\n";

    return 0;
}

