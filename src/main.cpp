#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <game_mechanics.h>

int main () {

    std::vector<std::string> forms = {"Schere", "Stein", "Papier"};
    std::string input_form;
    std::string input_game_status;

    std::cout << "Spiel mit s starten:\n";

    while (true) {
        std::cout << "Schere, Stein, Papier\n";
        std::cout << "Wähle deine Form:\n";

        std::cin >> input_form;
        std::string random_choice = npc_rng(forms);

        if(std::find(forms.begin(), forms.end(), input_form) == forms.end()) {
            std::cout << "Ungültige Form!\n";
            continue;
        }

        form_comparison(input_form, random_choice);

        std::cout << "Noch eine Runde? j/n\n";
        std::cin >> input_game_status;

        if (input_game_status == "j") {
            continue;
        } else if (input_game_status == "n") {
            break;
        }
    }

    return 0;
}