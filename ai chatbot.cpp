#include <iostream>
#include <string>

using namespace std;

void showCommands()
{
    cout << "1. hi / hello\n";
    cout << "2. how are you\n";
    cout << "3. i am fine\n";
    cout << "4. i am stressed\n";
    cout << "5. who are you\n";
    cout << "6. what can you do\n";
    cout << "7. tell me a joke\n";
    cout << "8. motivate me\n";
    cout << "9. favorite food\n";
    cout << "10. thank you\n";
    cout << "11. help\n";
    cout << "12. bye\n";
}

int main()
{
    string name;
    string input;

    cout << "      Milo - Your Friendly Chat Buddy\n";

    cout << "Hello! What's your name?\n";
    cout << ">> ";
    getline(cin, name);

    cout << "\nHi " << name << "! ??\n";
    cout << "I'm Milo. It's nice to meet you.\n";
    cout << "Type 'help' if you want to see what we can talk about.\n";

    while(true)
    {
        cout << "\n" << name << ": ";
        getline(cin, input);

        if(input == "hi" || input == "hello")
        {
            cout << "Milo: Hey " << name << "! It's nice to see you. ??\n";
        }

        else if(input == "how are you")
        {
            cout << "Milo: I'm doing great! Thanks for asking. How about you?\n";
        }

        else if(input == "i am fine")
        {
            cout << "Milo: That's wonderful to hear! Keep smiling. ??\n";
        }

        else if(input == "i am stressed")
        {
            cout << "Milo: Don't worry. Take a deep breath and handle one thing at a time. You've got this! ??\n";
        }

        else if(input == "who are you")
        {
            cout << "Milo: I'm Milo, your friendly chat buddy. I'm always here for a quick conversation.\n";
        }

        else if(input == "what can you do")
        {
            cout << "Milo: I can chat with you, motivate you, tell jokes and keep you company.\n";
        }

        else if(input == "tell me a joke")
        {
            cout << "Milo: Why do Java developers wear glasses?\n";
            cout << "Milo: Because they don't C#! ??\n";
        }

        else if(input == "motivate me")
        {
            cout << "Milo: Success doesn't happen overnight.\n";
            cout << "Milo: Keep learning, keep improving, and never give up!\n";
        }

        else if(input == "favorite food")
        {
            cout << "Milo: If I could eat, I'd definitely choose pizza! ??\n";
        }

        else if(input == "thank you")
        {
            cout << "Milo: You're always welcome, " << name << "! ??\n";
        }

        else if(input == "help")
        {
            showCommands();
        }

        else if(input == "bye")
        {
            cout << "Milo: Goodbye, " << name << "! ??\n";
            cout << "Milo: It was really nice talking with you.\n";
            break;
        }

        else
        {
            cout << "Milo: Hmm... I don't know how to respond to that yet.\n";
            cout << "Milo: Type 'help' to see the commands I understand.\n";
        }
    }

    return 0;
}
