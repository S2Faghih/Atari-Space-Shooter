# 🎮 Atari Space Shooter

A simple console-based space shooting game inspired by classic Atari titles.

## Overview

This project is a retro-style space shooting game built for the console, designed to recreate the feel of early Atari arcade games.  
Players control a small spaceship and navigate the screen to:

- **Move in four directions** (up, down, left, right)
- **Shoot enemies** coming from different directions
- **Avoid collisions** with enemy ships and their bullets
- **Collect bonus packages** dropped by destroyed cargo ships

The game features multiple enemy types with unique movement and attack patterns, as well as varying bullet types that change the gameplay dynamics.  
It is a lightweight project showcasing basic game mechanics such as movement, shooting, collision detection, health management, and scoring.

## Objective

Destroy enemies, avoid collisions, collect packages, and survive as long as possible.

## Gameplay

- **Spaceship:** The main controllable object. It can move up, down, left, and right. Shots are fired from the top of the spaceship.
- **Enemies:** There are four main types of enemies, each with unique behavior and damage.

<img src="images/Gameplay.JPG" alt="Gameplay" width="400"/>

_Figure 1 – Gameplay plate_

### 🔻 Enemy Types

- **Bomber:** Moves horizontally from one side of the screen to the other and drops bombs vertically.
- **Fighter:** Descends vertically and shoots faster but weaker bullets.
- **Mine:** Static after spawning, deals damage on collision.
- **Suicide Drone:** Chases the spaceship until it collides or is destroyed.

**Cargo Ship:** Moves vertically and drops a package when destroyed, which may include health or better bullets.

<table>
  <tr>
    <td align="center">
      <img src="images/Bomber.png" width="100"/><br>
      <sub >Bomber and its bomb</sub>
    </td>
    <td align="center">
      <img src="images/Fighter.png" width="100"/><br>
      <sub>Fighter and its bullet</sub>
    </td>
    <td align="center">
      <img src="images/Mine.png" width="100"/><br>
      <sub>Mine</sub>
    </td>
    <td align="center">
      <img src="images/SuicideDrone.png" width="100"/><br>
      <sub>Suicide Drone</sub>
    </td>
    <td align="center">
      <img src="images/Cargoship.png" width="100"/><br>
      <sub>Cargo Ship</sub>
    </td>
  </tr>
</table><br><br><br>

<table>
  <tr>
    <td align="center">
      <img src="images/WeakBullet.png" width="100"/><br>
      <sub>weakens bullet</sub>
    </td>
    <td align="center">
      <img src="images/PowerfullBullet.png" width="100"/><br>
      <sub>empowers bullet</sub>
    </td>
    <td align="center">
      <img src="images/Health.png" width="100"/><br>
      <sub>increases health</sub>
    </td>
  </tr>
</table>

_Figure 2 – Cargo Ship Bonuses_

### 🔻 Bullets

- Bullets cause damage upon collision with enemies or the spaceship.
- Different bullet types vary in speed, power, and firing rate.

## Scores and Records

Player score is based on game duration and shown in real-time, with final score displayed at game end.
Scores, date, time, and duration are saved in scores and records file.
Players can view past game history in descending order.

<img src="images/Records.JPG" alt="Records" width="400"/>

_Figure 3 – Scores and Records_

## Levels

The game has 4 levels: EASY, MEDIUM, HARD, and PROFESSIONAL.
They differ in game speed, number of enemies, score rewards, health reduction, and other difficulty factors.

<img src="images/levels.JPG" alt="Levels" width="400"/>

_Figure 4 – Levels_
