//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/   /*Command*/            /*Update Interval*/ /*Update Signal*/
	{"",       "slsrecord",                          5,    0},
	{" b:",    "slsbattery",                         5,    0},
	{" ",      "date '+%Y-%m-%d %H:%M'",             1,    0},
	{";",      "",                                   0,    0},
	{"",       "slsfree",                            6,    0},
	{" root:", "slsdu /",                            60,   0},
	{" home:", "slsdu /home",                        60,   0},
	{";",      "",                                   0,    0},
	{" v:",    "slsip virbr0",                       600,  0},
	{" e:",    "slsip enp46s0",                      600,  0},
	{" w:",    "slsip wlp45s0",                      600,  0},
	{" ",      "jdate '+%Y/%m/%d'",                  3600, 0},
	{" ",      "xkblayout-state print '%s'",      1,    0},
};

//sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = "";
static unsigned int delimLen = 5;
