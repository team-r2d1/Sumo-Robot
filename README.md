# Sumo Robot 🤖

**🏆 First place** in a sumo robot competition (2022)

<p align="center">
  <img src="images/final-robot.jpg" alt="Finished sumo robot on a white background" width="70%">
</p>

## The Team

| Member | Role |
|---|---|
| **Daniel Gigi** | Hardware, logistics and *some* software |
| **Rishabh K Kichu** | Software, overall attack algorithm |
| **Ryan Roshan** | Software and media |

## Acquiring the Parts

Living in Kuwait, parts weren't easy to get, mainly because of unreliable postal services and highly inflated offline prices. (This was back in 2022, and I've heard it's gotten better as of 2026.)

AliExpress was our only option. After a lot of back and forth with sellers about exact specs and delivery timelines (shipping took almost 2 months for some reason), the parts finally arrived.

<p align="center">
  <img src="images/parts.jpg" alt="The parts after delivery" width="70%">
</p>

## Design Process

We started with a wooden chassis, hoping it would absorb sound and make the robot harder to detect with ultrasonic sensors.

Most opponents were using IR sensors and cameras instead, so we switched to a custom metal chassis wrapped in black vinyl. It was stronger and also made the robot harder for those to detect.

Most of the prototyping was done on the wooden chassis; the metal one was a last-minute upgrade ;)

<p align="center">
  <img src="images/chassis-wood.jpg" alt="Wooden prototype chassis" width="48%">
  <img src="images/chassis-metal.jpg" alt="Final metal chassis with black vinyl" width="48%">
</p>
<p align="center"><em>Left: wooden prototype. Right: final metal chassis.</em></p>

## Firmware

Rishabh did most of the programming, with Ryan and me helping brainstorm the algorithm.

I tried to build a positioning system, where the robot would know where it was in the ring from prior sensor readings. This was beyond our understanding at the time, so we scrapped it.

Rishabh's final version relied purely on live sensor feedback. With some fine-tuning of sensor placement and calibration in firmware, it worked really well.

## The Result

We took first place! 🎉

<p align="center">
  <img src="images/running-dark.jpg" alt="Robot running in the dark" width="70%">
</p>

