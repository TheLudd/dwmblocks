//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/	/*Center (optional)*/
	{"", "reboot-needed bar", 0, 5},
	{"", "claude-usage", 300, 8, 1},
	{"", "dictation-status", 0, 7},
	{"", "repo-status" , 60 * 60, 4},
	{"", "count-pacman-upgrades" , 0, 3},
	{"", "display-sound" , 3500, 6},
	{"", "battery" , 60, 1},
	{"", "light" , 0, 2},
	{"", "date '+%a %b %d %H:%M%p'",					5,		0},
	{"", "count-dotfiles bar" , 3600, 0},
};

//sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
