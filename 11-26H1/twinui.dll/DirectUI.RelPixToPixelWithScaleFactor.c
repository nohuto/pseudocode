/*
 * XREFs of ?RelPixToPixelWithScaleFactor@DirectUI@@YAHMH@Z
 * Callers:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 * Callees:
 *     floor
 */

__int64 __fastcall DirectUI::RelPixToPixelWithScaleFactor(DirectUI *this, float a2)
{
  int v2; // edx
  float v3; // xmm0_4

  return (unsigned int)(int)floor((float)((float)((float)v2 * v3) + 0.5));
}
