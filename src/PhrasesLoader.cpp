#include "PhrasesLoader.hpp"

std::vector<std::string> PhrasesLoader::phrases = {
    "Hello!",
    "Im here so you don't get division by 0",
    "What's up?",
    "Nice icon!",
    "Let's play a level!",
    "Don't crash at 99%!",
    "I believe in you!",
    "Click faster!",
    "Are we beating an Extreme Demon today?",
    "Jump!",
    "Watch out for that spike!",
    "GG!",
    "Need a break?",
    "RubRub is watching...",
    "Fire in the hole!",
    "Water on the hill!",
    "You got this!",
    "Practice mode is for winners!"
};

std::vector<std::string> PhrasesLoader::deathPhrases = {
    "wow, mean.",
    "you're so mean",
    "I knew that you hated me, but I subestimated how much.",
    "you're a bad person",
    ":(",
    "I'm not mad, I'm just disappointed",
    "Everytime you kill me, I die a little inside",
    "Are you happy now?",
    "Go ahead, kill me again. I have nothing left to live for.",
    "I'm not even mad, I'm impressed.",
    "Look at what you've done.",
    "Very funny.",
    "Stop it."
};

void PhrasesLoader::loadPhrases() {
}

std::string PhrasesLoader::getRandomPhrase() {
    return phrases[rand() % phrases.size()];
}

std::string PhrasesLoader::getRandomDeathPhrase() {
    return deathPhrases[rand() % deathPhrases.size()];
}
