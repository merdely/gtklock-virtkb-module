/* constants */
/* how tall the keyboard should be by default (can be overriden) */
#define KBD_PIXEL_HEIGHT 250

/* how tall the keyboard should be by default (can be overriden) */
#define KBD_PIXEL_LANDSCAPE_HEIGHT 120

/* spacing around each key */
#define KBD_KEY_BORDER 2

/* layout declarations */
enum layout_id {
	Landscape = 0,
	Full,
	Emoji,
	Dialer,
	Index,
	NumLayouts,
};

static struct key keys_landscape[], keys_full[],
                  keys_emoji[], keys_dialer[], keys_index[];

static struct layout layouts[NumLayouts] = {
  // second parameter is the keymap name
  // third parameter is the layout name
  // last parameter indicates if it's an alphabetical/primary layout
  [Landscape] = {keys_landscape, "latin", "landscape", true},
  [Full] = {keys_full, "latin", "full", true},
  [Emoji] = {keys_emoji, "latin", "emoji", false},
  [Dialer] = {keys_dialer, "latin", "dialer", false},
  [Index] = {keys_index, "latin", "index", false},
};

/* key layouts
 *
 * define keys like:
 *
 *  `{
 *     "label",
 *     "SHIFT_LABEL",
 *     1,
 *     [Code, Mod, Layout, EndRow, Last],
 *     [KEY_CODE, Modifier],
 *     [&layout]
 *  },`
 *
 * - label: normal label for key
 *
 * - shift_label: label for key in shifted (uppercase) layout
 *
 * - width: column width of key
 *
 * - type: what kind of action this key peforms (emit keycode, toggle modifier,
 *   switch layout, or end the layout)
 *
 * - code: key scancode or modifier name (see
 *   `/usr/include/linux/input-event-codes.h` for scancode names, and
 *   `keyboard.h` for modifiers)
 *
 * - layout: layout to switch to when key is pressed
 */

static struct key keys_landscape[] = {
  {"`", "~", 1.0, Code, KEY_GRAVE},
  {"1", "!", 1.0, Code, KEY_1},                       // 3
  {"2", "@", 1.0, Code, KEY_2},                       // 4
  {"3", "#", 1.0, Code, KEY_3},                       // 5
  {"4", "$", 1.0, Code, KEY_4},                       // 6
  {"5", "%", 1.0, Code, KEY_5},                       // 7
  {"6", "^", 1.0, Code, KEY_6},                       // 8
  {"7", "&", 1.0, Code, KEY_7},                       // 9
  {"8", "*", 1.0, Code, KEY_8},                       // 10
  {"9", "(", 1.0, Code, KEY_9},                       // 11
  {"0", ")", 1.0, Code, KEY_0},                       // 12
  {"-", "_", 1.0, Code, KEY_MINUS},                   // 13
  {"=", "+", 1.0, Code, KEY_EQUAL},                   // 14
  {"⌫", "⌫", 2.0, Code, KEY_BACKSPACE, .scheme = 1},  // 16
  {"", "", 0.0, EndRow},

  {"", "",   1.3, Pad, .scheme = 1},                 // 13
  {"q", "Q", 1.0, Code, KEY_Q},                       // 3
  {"w", "W", 1.0, Code, KEY_W},                       // 4
  {"e", "E", 1.0, Code, KEY_E},                       // 5
  {"r", "R", 1.0, Code, KEY_R},                       // 6
  {"t", "T", 1.0, Code, KEY_T},                       // 7
  {"y", "Y", 1.0, Code, KEY_Y},                       // 8
  {"u", "U", 1.0, Code, KEY_U},                       // 9
  {"i", "I", 1.0, Code, KEY_I},                       // 10
  {"o", "O", 1.0, Code, KEY_O},                       // 11
  {"p", "P", 1.0, Code, KEY_P},                       // 12
  {"[", "{", 1.0, Code, KEY_LEFTBRACE},               // 13
  {"]", "}", 1.0, Code, KEY_RIGHTBRACE},              // 14
  {"\\", "|", 1.6, Code, KEY_BACKSLASH},              // 15
  {"", "", 0.0, EndRow},

  {"", "",   1.8, Pad, .scheme = 1},                 // 13
  {"a", "A", 1.0, Code, KEY_A},                       // 3
  {"s", "S", 1.0, Code, KEY_S},                       // 4
  {"d", "D", 1.0, Code, KEY_D},                       // 5
  {"f", "F", 1.0, Code, KEY_F},                       // 6
  {"g", "G", 1.0, Code, KEY_G},                       // 7
  {"h", "H", 1.0, Code, KEY_H},                       // 8
  {"j", "J", 1.0, Code, KEY_J},                       // 9
  {"k", "K", 1.0, Code, KEY_K},                       // 10
  {"l", "L", 1.0, Code, KEY_L},                       // 11
  {";", ":", 1.0, Code, KEY_SEMICOLON},               // 12
  {"'", "\"", 1.0, Code, KEY_APOSTROPHE},             // 13
  {"Enter", "Enter", 2.0, Code, KEY_ENTER, .scheme = 1}, // 15 & 16
  {"", "", 0.0, EndRow},

  {"⇧", "⇫", 2.4, Mod, Shift, .scheme = 1},           // 1
  {"z", "Z", 1.0, Code, KEY_Z},                       // 3
  {"x", "X", 1.0, Code, KEY_X},                       // 4
  {"c", "C", 1.0, Code, KEY_C},                       // 5
  {"v", "V", 1.0, Code, KEY_V},                       // 6
  {"b", "B", 1.0, Code, KEY_B},                       // 7
  {"n", "N", 1.0, Code, KEY_N},                       // 8
  {"m", "M", 1.0, Code, KEY_M},                       // 9
  {",", "'", 1.0, Code, KEY_COMMA},                   // 10
  {".", "?", 1.0, Code, KEY_DOT},                     // 11
  {"/", "?", 1.0, Code, KEY_SLASH},                   // 12
  {"⇧", "⇫", 2.4, Mod, Shift, .scheme = 1},           // 1
  {"", "", 0.0, EndRow},

  {"", "", 3.0, Pad, .scheme = 1},                            // 2
  {" ", " ", 8.0, Code, KEY_SPACE},                          // 6, 7, 8, 9, 10

  /* end of layout */
  {"", "", 0.0, Last},
};

static struct key keys_full[] = {
  {"Esc", "Esc", 1.0, Code, KEY_ESC, .scheme = 1},
  {"🙂", "🙂", 1.0, Layout, 0, &layouts[Emoji], .scheme = 1},
  {"↑", "↑", 1.0, Code, KEY_UP, .scheme = 1},
  {"←", "←", 1.0, Code, KEY_LEFT, .scheme = 1},
  {"↓", "↓", 1.0, Code, KEY_DOWN, .scheme = 1},
  {"→", "→", 1.0, Code, KEY_RIGHT, .scheme = 1},
  {"-", "_", 1.0, Code, KEY_MINUS},
  {"=", "+", 1.0, Code, KEY_EQUAL},
  {"[", "{", 1.0, Code, KEY_LEFTBRACE},
  {"]", "}", 1.0, Code, KEY_RIGHTBRACE},
  {";", ":", 1.0, Code, KEY_SEMICOLON},
  {"'", "\"", 1.0, Code, KEY_APOSTROPHE},
  {"", "", 0.0, EndRow},

  {"`", "~", 1.0, Code, KEY_GRAVE},
  {"1", "!", 1.0, Code, KEY_1},
  {"2", "@", 1.0, Code, KEY_2},
  {"3", "#", 1.0, Code, KEY_3},
  {"4", "$", 1.0, Code, KEY_4},
  {"5", "%", 1.0, Code, KEY_5},
  {"6", "^", 1.0, Code, KEY_6},
  {"7", "&", 1.0, Code, KEY_7},
  {"8", "*", 1.0, Code, KEY_8},
  {"9", "(", 1.0, Code, KEY_9},
  {"0", ")", 1.0, Code, KEY_0},
  {"⌫", "⌫", 1.5, Code, KEY_BACKSPACE, .scheme = 1},
  {"", "", 0.0, EndRow},

  {"Tab", "Tab", 1.0, Code, KEY_TAB, .scheme = 1},
  {"q", "Q", 1.0, Code, KEY_Q},
  {"w", "W", 1.0, Code, KEY_W},
  {"e", "E", 1.0, Code, KEY_E},
  {"r", "R", 1.0, Code, KEY_R},
  {"t", "T", 1.0, Code, KEY_T},
  {"y", "Y", 1.0, Code, KEY_Y},
  {"u", "U", 1.0, Code, KEY_U},
  {"i", "I", 1.0, Code, KEY_I},
  {"o", "O", 1.0, Code, KEY_O},
  {"p", "P", 1.0, Code, KEY_P},
  {"\\", "|", 1.5, Code, KEY_BACKSLASH},
  {"", "", 0.0, EndRow},

  // {"", "", 0.5, Pad},
  {"CL", "CL", 1.0, Mod, CapsLock, .scheme = 1},
  {"a", "A", 1.0, Code, KEY_A},
  {"s", "S", 1.0, Code, KEY_S},
  {"d", "D", 1.0, Code, KEY_D},
  {"f", "F", 1.0, Code, KEY_F},
  {"g", "G", 1.0, Code, KEY_G},
  {"h", "H", 1.0, Code, KEY_H},
  {"j", "J", 1.0, Code, KEY_J},
  {"k", "K", 1.0, Code, KEY_K},
  {"l", "L", 1.0, Code, KEY_L},
  {"Enter", "Enter", 1.5, Code, KEY_ENTER, .scheme = 1},
  {"", "", 0.0, EndRow},

  {"⇧", "⇫", 1.5, Mod, Shift, .scheme = 1},
  {"z", "Z", 1.0, Code, KEY_Z},
  {"x", "X", 1.0, Code, KEY_X},
  {"c", "C", 1.0, Code, KEY_C},
  {"v", "V", 1.0, Code, KEY_V},
  {"b", "B", 1.0, Code, KEY_B},
  {"n", "N", 1.0, Code, KEY_N},
  {"m", "M", 1.0, Code, KEY_M},
  {",", "<", 1.0, Code, KEY_COMMA},
  {".", ">", 1.0, Code, KEY_DOT},
  {"/", "?", 1.0, Code, KEY_SLASH},
  {"", "", 0.0, EndRow},

  {"Ctrl", "Ctrl", 1.0, Mod, Ctrl, .scheme = 1},
  {"Super", "Super", 1.0, Mod, Super, .scheme = 1},
  {"", "Tab", 4.0, Code, KEY_SPACE},
  {"Alt", "Alt", 1.00, Mod, Alt, .scheme = 1},

  /* end of layout */
  {"", "", 0.0, Last},
};

static struct key keys_emoji[] = {
  {"🙂", "🙏", 1.0, Copy, 0x1f642, 0, 0x1f64f}, // Emojis
  {"😀", "🙋", 1.0, Copy, 0x1f600, 0, 0x1f64b},
  {"😁", "✋", 1.0, Copy, 0x1f601, 0, 0x270B},
  {"😂", "🙇", 1.0, Copy, 0x1f602, 0, 0x1f647},
  {"😃", "👨", 1.0, Copy, 0x1f603, 0, 0x1f468},
  {"😄", "👩", 1.0, Copy, 0x1f604, 0, 0x1f469},
  {"😅", "👶", 1.0, Copy, 0x1f605, 0, 0x1f476},
  {"😆", "👻", 1.0, Copy, 0x1f606, 0, 0x1f47b},
  {"😇", "✨", 1.0, Copy, 0x1f607, 0, 0x2728},
  {"🤣", "💰", 1.0, Copy, 0x1f923, 0, 0x1f4b0},
  {"", "", 0.0, EndRow},
  {"😉", "🐕", 1.0, Copy, 0x1f609, 0, 0x1f415},
  {"😊", "🐈", 1.0, Copy, 0x1f60a, 0, 0x1f408},
  {"😋", "🐧", 1.0, Copy, 0x1f60b, 0, 0x1f427},
  {"😌", "🐇", 1.0, Copy, 0x1f60c, 0, 0x1f407},
  {"😍", "💔", 1.0, Copy, 0x1f60d, 0, 0x1f494},
  {"😘", "💕", 1.0, Copy, 0x1f618, 0, 0x1f495},
  {"😎", "❤", 1.0, Copy, 0x1f60e, 0, 0x2764},
  {"😐", "😏", 1.0, Copy, 0x1f610, 0, 0x1f60f},
  {"😒", "👀", 1.0, Copy, 0x1f612, 0, 0x1f440},
  {"😓", "💀", 1.0, Copy, 0x1f613, 0, 0x1f480},
  {"", "", 0.0, EndRow},
  {"⇧", "⇫", 1.0, Mod, Shift, .scheme = 1},
  {"😛", "😜", 1.0, Copy, 0x1f61b, 0, 0x1f61c},
  {"😮", "😝", 1.0, Copy, 0x1f62e, 0, 0x1f61d},
  {"😟", "😞", 1.0, Copy, 0x1f61f, 0, 0x1f61e},
  {"😠", "🥺", 1.0, Copy, 0x1f620, 0, 0x1f97a},
  {"😢", "👿", 1.0, Copy, 0x1f622, 0, 0x1f47f},
  {"😭", "😯", 1.0, Copy, 0x1f62d, 0, 0x1f62f},
  {"😳", "😕", 1.0, Copy, 0x1f633, 0, 0x1f615},
  {"😴", "😵", 1.0, Copy, 0x1f634, 0, 0x1f635},
  {"⌫", "⌫", 1.0, Code, KEY_BACKSPACE, .scheme = 1},
  {"", "", 0.0, EndRow},
  {"Abc", "Abc", 1.0, BackLayer, .scheme = 1},
  {"👆", "👊", 1.0, Copy, 0x1f446, 0, 0x1f44a},
  {"👇", "👌", 1.0, Copy, 0x1f447, 0, 0x1f44c},
  {"👈", "👏", 1.0, Copy, 0x1f448, 0, 0x1f44f},
  {"👉", "👐", 1.0, Copy, 0x1f449, 0, 0x1f450},
  {"👋", "🙌", 1.0, Copy, 0x1f44b, 0, 0x1f64c},
  {"👍", "✅", 1.0, Copy, 0x1f44d, 0, 0x2705},
  {"👎", "💪", 1.0, Copy, 0x1f44e, 0, 0x1f4aa},
  {"Enter", "Enter", 1.0, Code, KEY_ENTER, .scheme = 1},
  {"", "", 0.0, Last},
};

static struct key keys_dialer[] = {
  {"Esc", "Esc", 1.0, Code, KEY_ESC},
  {"+","+", 1.0, Code, KEY_KPPLUS},
  {"⌫", "⌫", 1.0, Code, KEY_BACKSPACE},
  {"", "", 0.0, EndRow},
  {"1", "1", 1.0, Code, KEY_1},
  {"2", "2", 1.0, Code, KEY_2},
  {"3", "3", 1.0, Code, KEY_3},
  {"", "", 0.0, EndRow},
  {"4", "4", 1.0, Code, KEY_4},
  {"5", "5", 1.0, Code, KEY_5},
  {"6", "6", 1.0, Code, KEY_6},
  {"", "", 0.0, EndRow},
  {"7", "7", 1.0, Code, KEY_7},
  {"8", "8", 1.0, Code, KEY_8},
  {"9", "9", 1.0, Code, KEY_9},
  {"", "", 0.0, EndRow},
  {"*", "*", 1.0, Code, KEY_KPASTERISK},
  {"0", "0", 1.0, Code, KEY_0},
  {"#", "#", 1.0, Code, KEY_3, 0, Shift},
  {"", "", 0.0, EndRow},
  {"⌨͕", "⌨͔", 1.0, NextLayer, .scheme = 1},
  {"Enter", "Enter", 2.0, Code, KEY_ENTER, .scheme = 1},

  /* end of layout */
  {"", "", 0.0, Last},
};

static struct key keys_index[] = {
  {"Full", "Full", 1.0, Layout, 0, &layouts[Full], .scheme = 1},
  {"Landscape", "Landscape", 1.5, Layout, 0,  &layouts[Landscape], .scheme = 1},
  {"Dial", "Dial", 0.75, Layout, 0, &layouts[Dialer]},
  {"", "", 0.0, EndRow},

  {"123", "123", 1.0, Layout, 0, &layouts[Dialer], .scheme = 1},
  {"🙂", "🙂", 1.0, Layout, 0, &layouts[Emoji], .scheme = 1},
  {"", "", 0.0, Last},
};

