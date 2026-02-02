//Marshon Sellers
#include <iostream>
using namespace std;

int main()
{
    char text[200];
    cin.getline(text, 200);

    char first_unique_character = '\0';
    
    for (int current_index = 0; text[current_index] != '\0'; current_index++)
    {
        int character_count = 0;

        for (int scan_index = 0; text[scan_index] != '\0'; scan_index++)
        {
            if (text[current_index] == text[scan_index])
            {
                character_count++;
            }

        }

        if (character_count == 1)
        {
            first_unique_character = text[current_index];
            break;
        }

    }

    if (first_unique_character == '\0')
    {
        cout << "None" << endl;
    }
    else
    {
        cout << first_unique_character << endl;
    }
    
    return 0;
}

