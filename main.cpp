    #include <iostream>
    #include <string>
    #include <ctime>
    #include <cstdlib>
    using namespace std;

    int main() {
        int timeChoice;
        int difficultyChoice;
        int correctCount = 0;
        string input;

        // Sentences for different difficulty levels
        string easySentences[] = {
            "I love programming",
            "The sun is bright today",
            "Cats are cute animals",
            "I am learning C plus plus",
            "Reading books is fun"
        };
        string mediumSentences[] = {
            "Technology is changing the world",
            "Practice makes a man perfect",
            "Learning new skills is important",
            "Consistency is the key to success",
            "Typing speed can be improved"
        };
        string hardSentences[] = {
            "Artificial intelligence is the future of technology",
            "Sustainable development benefits both humans and the environment",
            "Programming requires patience, practice, and problem solving",
            "Effective communication is essential for leadership",
            "Globalization impacts economic, social, and cultural systems"
        };

        string* sentences;
        int numSentences = 5; // Number of sentences in each array

        cout << "=== Typing Speed Tester (Sentences) ===\n\n";

        // Choose test duration
        cout << "Choose test duration in minutes (1, 2, or 3): ";
        cin >> timeChoice;
        int testDuration = timeChoice * 60; // Convert to seconds

        // Choose difficulty
        cout << "Choose difficulty level:\n1. Easy\n2. Medium\n3. Hard\n";
        cin >> difficultyChoice;

        switch (difficultyChoice) {
            case 1: sentences = easySentences; break;
            case 2: sentences = mediumSentences; break;
            case 3: sentences = hardSentences; break;
            default:
                cout << "Invalid choice. Defaulting to Easy.\n";
                sentences = easySentences; break;
        }

        cout << "\nYou have chosen " << timeChoice << " minute(s) and difficulty ";
        if (difficultyChoice == 1) cout << "Easy.\n";
        else if (difficultyChoice == 2) cout << "Medium.\n";
        else cout << "Hard.\n";

        cout << "Type the sentences as quickly and accurately as possible!\n";
        cout << "Press Enter when ready...\n";
        cin.ignore();
        cin.get(); // Wait for Enter

        // Seed the random number generator
        srand(time(0));

        // Start timer
        time_t startTime = time(0);
        time_t currentTime;

        while (true) {
            currentTime = time(0);
            if (difftime(currentTime, startTime) >= testDuration) break; // Time's up

            // Randomly select a sentence
            int randomIndex = rand() % numSentences;

            cout << "\nSentence: " << sentences[randomIndex] << endl;
            cout << "Type here: ";
            getline(cin, input);

            if (input == sentences[randomIndex]) {
                cout << "Correct!\n";
                correctCount++;
            } else {
                cout << "Incorrect. The correct sentence was: " << sentences[randomIndex] << endl;
            }
        }

        // Display results
        double totalTime = difftime(time(0), startTime);
        double wpm = (correctCount / totalTime) * 60;

        cout << "\n=== Test Completed ===\n";
        cout << "Sentences typed correctly: " << correctCount << endl;
        cout << "Total time: " << totalTime << " seconds\n";
        cout << "Typing speed: " << wpm << " WPM\n";

        // Conditional classification
        if (wpm < 10) cout << "Performance: Slow\n";
        else if (wpm >= 10 && wpm < 20) cout << "Performance: Average\n";
        else cout << "Performance: Fast\n";

    }
