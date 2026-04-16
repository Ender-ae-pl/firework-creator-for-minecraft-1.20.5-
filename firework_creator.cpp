#include <iostream>
#include <vector>

using namespace std;

string input="Y";
int int_input;
string text="/give @p minecraft:firework_rocket[fireworks={explosions:[";
int explosion_limit = 255;

int RGBtoDecimal(int r, int g, int b){
    return r*65536 + g*256 + b;
}

int main(){
    while (input == "Y"){
        string subtext="{shape:'";
        cout << "Enter shape (small_ball, large_ball, star, creeper, burst): ";
        cin >> input;
        subtext += input + "',colors:[";


        cout << "Enter colors:" << endl << "R: ";
        cin >> int_input;
        int r = int_input;
        cout << "G: ";
        cin >> int_input;
        int g = int_input;
        cout << "B: ";
        cin >> int_input;
        int b = int_input;

        subtext += to_string(RGBtoDecimal(r, g, b)) + "],fade_colors:[";


        cout << "Enter fade colors " << endl << "R: ";
        cin >> int_input;
        int fade_r = int_input;
        cout << "G: ";
        cin >> int_input;
        int fade_g = int_input;
        cout << "B: ";
        cin >> int_input;
        int fade_b = int_input;

        subtext += to_string(RGBtoDecimal(fade_r, fade_g, fade_b)) + "],";

        cout << "flicker? (Y/N): ";
        cin >> input;
        if (input == "Y") {subtext += "flicker:1b,";}

        cout << "trail? (Y/N): ";
        cin >> input;
        if (input == "Y") {subtext += "trail:1b,";}


        cout << "Enter number of explosions: ";
        cin >> int_input;
        subtext += "},";
        for (int i=0; i<int_input; i++){
            text += subtext;
        }
        explosion_limit -= int_input;


        cout << "Add more fireworks? (" << explosion_limit << " remaining) (Y/N)";
        cin >> input;
    }

    text += "],";

    cout << "Enter flight duration:";
    cin >> input;
    text += "flight_duration:" + input + "}] 1";

    cout << endl << text << endl;

    getchar();
    getchar();  
    return 67;
}