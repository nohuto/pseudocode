/*
 * XREFs of ?RelPixToPixelWithScaleFactor@DirectUI@@YAHMH@Z @ 0x1800FDED4
 * Callers:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FDEAC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 * Callees:
 *     floor @ 0x180106FA8 (floor.c)
 */

__int64 __fastcall DirectUI::RelPixToPixelWithScaleFactor(DirectUI *this, float a2)
{
  int v2; // edx
  float v3; // xmm0_4

  return (unsigned int)(int)floor((float)((float)((float)v2 * v3) + 0.5));
}
