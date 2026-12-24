#pragma once
#include "kb_layout_common.h"

////////////////////////////////////////////////////////////////////
//  Polish (Programmers) layout for Windows (KBDPL1) and Linux (xkb "pl")
//  Host OS must be set to the Polish (Programmers) layout.
//
//  US QWERTY plus Polish letters on AltGr. ASCII goes through RawKeyboard's
//  default US path. Windows and Linux differ only in '~' and the euro sign.
////////////////////////////////////////////////////////////////////

#define KBMAP_PL_LETTERS \
  { 0x0105 /*ą*/, MOD_ALTGR,             0x04 /*A*/, 0, 0 }, \
  { 0x0104 /*Ą*/, MOD_ALTGR | MOD_SHIFT, 0x04 /*A*/, 0, 0 }, \
  { 0x0107 /*ć*/, MOD_ALTGR,             0x06 /*C*/, 0, 0 }, \
  { 0x0106 /*Ć*/, MOD_ALTGR | MOD_SHIFT, 0x06 /*C*/, 0, 0 }, \
  { 0x0119 /*ę*/, MOD_ALTGR,             0x08 /*E*/, 0, 0 }, \
  { 0x0118 /*Ę*/, MOD_ALTGR | MOD_SHIFT, 0x08 /*E*/, 0, 0 }, \
  { 0x0142 /*ł*/, MOD_ALTGR,             0x0F /*L*/, 0, 0 }, \
  { 0x0141 /*Ł*/, MOD_ALTGR | MOD_SHIFT, 0x0F /*L*/, 0, 0 }, \
  { 0x0144 /*ń*/, MOD_ALTGR,             0x11 /*N*/, 0, 0 }, \
  { 0x0143 /*Ń*/, MOD_ALTGR | MOD_SHIFT, 0x11 /*N*/, 0, 0 }, \
  { 0x00F3 /*ó*/, MOD_ALTGR,             0x12 /*O*/, 0, 0 }, \
  { 0x00D3 /*Ó*/, MOD_ALTGR | MOD_SHIFT, 0x12 /*O*/, 0, 0 }, \
  { 0x015B /*ś*/, MOD_ALTGR,             0x16 /*S*/, 0, 0 }, \
  { 0x015A /*Ś*/, MOD_ALTGR | MOD_SHIFT, 0x16 /*S*/, 0, 0 }, \
  { 0x017A /*ź*/, MOD_ALTGR,             0x1B /*X*/, 0, 0 }, \
  { 0x0179 /*Ź*/, MOD_ALTGR | MOD_SHIFT, 0x1B /*X*/, 0, 0 }, \
  { 0x017C /*ż*/, MOD_ALTGR,             0x1D /*Z*/, 0, 0 }, \
  { 0x017B /*Ż*/, MOD_ALTGR | MOD_SHIFT, 0x1D /*Z*/, 0, 0 }

static const KbMapEntry KBMAP_PL_WIN[] =
{
  KBMAP_PL_LETTERS,
  { U'~',            MOD_SHIFT,             0x35 /*`*/, 0, 0x2C /*Space*/ }, // dead key
  { 0x20AC /*€*/, MOD_ALTGR,             0x18 /*U*/, 0, 0 },
};

static const KbMapEntry KBMAP_PL_LINUX[] =
{
  KBMAP_PL_LETTERS,
  { 0x20AC /*€*/, MOD_ALTGR,             0x22 /*5*/, 0, 0 },
};

#undef KBMAP_PL_LETTERS

static inline const KbMapEntry* kb_get_PL_WIN_map(uint16_t& count)
{
  count = (uint16_t)(sizeof(KBMAP_PL_WIN) / sizeof(KBMAP_PL_WIN[0]));
  return KBMAP_PL_WIN;
}

static inline const KbMapEntry* kb_get_PL_LINUX_map(uint16_t& count)
{
  count = (uint16_t)(sizeof(KBMAP_PL_LINUX) / sizeof(KBMAP_PL_LINUX[0]));
  return KBMAP_PL_LINUX;
}
