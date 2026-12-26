# RESONATOR

A free VCV Rack 2 module by **NoiZee ToyZ**, part of **[SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK)**.

> **To use it, install SynTHBloK.** This repo shows the module's code, pictures and history. The module itself ships
> in SynTHBloK 2.4.3, the one free plugin with all 31 NoiZee ToyZ modules, so it never shows up twice in your rack.
> In VCV Rack: **Library**, search **SynTHBloK**, **Add**. Or download it from the [SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases).

<img src="images/Resonator.png" height="380" alt="Resonator in VCV Rack">

Turns any sound, or a single strike, into something that rings like metal, wood, a drum skin or a tube.

## First patch

1. Patch **L** and **R** out to your mixer.
2. Press **STRIKE**. You should hear the body ring.
3. Press **MODE** to step through METAL, WOOD, MEMBRANE and TUBE.
4. Patch notes into **V/OCT** and a trigger into **STRIKE** to play it, or patch a drum loop into **L** to ring the body with it.

## Controls

| Control | What it does |
|---|---|
| **BODY** | Tuning of the body |
| **RES** | How long and how clearly it rings |
| **EXCITE** | How hard the body is hit |
| **BLEND** | Clean input to ringing body |
| **DAMPEN** | How quickly the material soaks up the ring |
| **MODE** | Changes the body. The screen shows which one. |
| **STRIKE** | Hits the body once |

## Jacks

| Jack | What it does |
|---|---|
| **BODY CV**, **RES CV**, **EXC CV**, **BLEND CV** | Move the four top knobs |
| **TUNE**, **RES**, **EXCITER**, **DAMPEN** | A second CV input for tuning, resonance, exciter and damping |
| **V/OCT** | Plays the body at 1 volt per octave |
| **STRIKE** | One hit per gate |
| **L**, **R** (in) | Audio in. A mono cable in L feeds both sides. |
| **L**, **R** (out) | Audio out |
| **ENV** | The envelope of the hit |
| **BODY** (out) | The sound of the body by itself |

## In this repo

Module: **Resonator**. Code as in SynTHBloK 2.4.3:

- [`src/BoldFont.hpp`](src/BoldFont.hpp)
- [`src/JackRings.hpp`](src/JackRings.hpp)
- [`src/MixLook.hpp`](src/MixLook.hpp)
- [`src/NztGrayKnob.hpp`](src/NztGrayKnob.hpp)
- [`src/NztLook.hpp`](src/NztLook.hpp)
- [`src/NztSoftKey.hpp`](src/NztSoftKey.hpp)
- [`src/NztTitleFont.hpp`](src/NztTitleFont.hpp)
- [`src/NztWordKey.hpp`](src/NztWordKey.hpp)
- [`src/OledUi.hpp`](src/OledUi.hpp)
- [`src/SynTHBloKFilter.cpp`](src/SynTHBloKFilter.cpp)
- [`src/plugin.hpp`](src/plugin.hpp)

To build it, build the whole plugin: [NoiZeeToyZ/SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK) (`make`, `make dist`, `make install`).

## History

- [This repo's history](https://github.com/NoiZeeToyZ/SynTHBloK-Resonator/commits): from when RESONATOR was its own plugin, then these updates from SynTHBloK
- [Every change to `src/SynTHBloKFilter.cpp` in SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK/commits/master/src/SynTHBloKFilter.cpp)
- [All SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases)

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.

[NoiZee ToyZ on GitHub](https://github.com/NoiZeeToyZ) · [noizeetoyz.liquidnick.com](https://noizeetoyz.liquidnick.com)
