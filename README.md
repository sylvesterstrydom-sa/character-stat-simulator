# RPG Character Statistics Simulator

A text-based C++ simulator that tracks a fictional role-playing game character through a short adventure. The player enters values for exploration, recovery, shopping and quest completion, while the program updates character statistics and displays a final report.

## Features

- Tracks health, mana, gold, experience and level.
- Updates character statistics across three sequential adventure stages.
- Applies fixed rewards after quest completion.
- Displays starting, intermediate and final character statistics.
- Tracks cumulative gold and experience gains and gold expenditure (see the known issue below).

## Simulation rules

| Statistic | Starting value |
| --- | ---: |
| Health | 100 |
| Mana | 80 |
| Gold | 50 |
| Experience | 0 |
| Level | 1 |

1. **Exploration:** Reduce health by the energy lost, then add discovered gold and earned experience.
2. **Rest and shopping:** Recover health and mana, then subtract gold spent.
3. **Quest completion:** Deduct mana used and award 75 gold, 200 experience and one level.
4. **Final report:** Display the resulting character statistics and adventure summary.

## Getting started

### Requirements

- A C++ compiler that supports C++17 (such as GCC or MinGW-w64).
- A terminal or command prompt.
- No third-party libraries are required.

### Build and run

Open a terminal in the directory containing `character_stats.cpp`.

**Linux / macOS (GCC or compatible `g++`):**

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic character_stats.cpp -o character_stats
./character_stats
```

**Windows (PowerShell with MinGW-w64):**

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic character_stats.cpp -o character_stats.exe
.\character_stats.exe
```

## Example usage

Example inputs, in the order requested by the program:

| Input | Value |
| --- | ---: |
| Energy lost | 25 |
| Gold discovered | 30 |
| Experience earned | 100 |
| Health recovered | 10 |
| Mana recovered | 5 |
| Gold spent | 20 |
| Mana used | 30 |

Final character statistics (excerpt):

```text
====================================
          FINAL CHARACTER
====================================

Health: 85
Mana: 55
Gold: 135
Experience: 300
Level: 2
```

The correct adventure summary for these inputs is 105 gold earned, 20 gold spent and 300 experience earned.

## Limitations

- The simulator follows a fixed sequence rather than an interactive game loop.
- Inputs are assumed to be valid non-negative integers (up to 100) that do not cause resources to become negative.
- Health and mana do not have upper limits.

### Known issue

In the original Chapter 1 submission, the adventure summary counts exploration gold and experience twice. For the example above, it reports 135 gold earned and 400 experience earned instead of 105 and 300. The final character statistics are unaffected. The summary trackers need to count each reward only once.

## C++ concepts practised

- Variable initialization and reassignment
- Maintaining state across sequential operations
- Cumulative totals and arithmetic expressions
- Reusing variables and organising a program into logical stages

## Potential improvements

- Correct the cumulative adventure summary calculations.
- Validate inputs and introduce health and mana limits.
- Add player choices, inventory and experience-based progression.
- Refactor each adventure stage into its own function.

## Learning context

This is a learning project from my Chapter 1 (C++ Basics) assessment while working through [LearnCpp.com](https://www.learncpp.com/). The implementation deliberately uses introductory C++ concepts rather than more advanced language features.
