// Modify this file to change what commands output to your statusbar, and
// recompile using the make command.
static const Block blocks[] = {
    /*Icon*/ /*Command*/ /*Update Interval*/ /*Update Signal*/
    {" 󰖩 ", "iwgetid -r || echo 'OFFLINE'", 15, 0},
    {"󰃟 ", "brightnessctl -m | cut -d, -f4", 0, 11},
    {"󰕾 ",
     "pactl get-sink-mute @DEFAULT_SINK@ | grep -q yes && echo 'MUTE' || pactl "
     "get-sink-volume @DEFAULT_SINK@ | awk '{print $5}'",
     0, 10},
    {"󰍛 ", "free -h | awk '/^Mem:/ {print $3}'", 20, 0},
    {"󰁹 ",
     "awk '{cap=$0} END{getline st < \"/sys/class/power_supply/BAT0/status\"; "
     "s=(st==\"Charging\"?\"+\":(st==\"Discharging\"?\"-\":\"=\")); print "
     "cap\"%\"s}' /sys/class/power_supply/BAT0/capacity 2>/dev/null || echo "
     "'AC'",
     30, 0},
    {"󰥔 ", "date '+%a %d %b %H:%M '", 15, 0},
};

// Sets delimiter between status commands. NULL character ('\0') means no
// delimiter.
static char delim[] = " │ ";
static unsigned int delimLen = 5;
