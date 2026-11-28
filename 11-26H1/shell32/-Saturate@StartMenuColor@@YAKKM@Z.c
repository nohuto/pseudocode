/*
 * XREFs of ?Saturate@StartMenuColor@@YAKKM@Z @ 0x180590090
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x18058FE20 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 * Callees:
 *     ?GetBrightness@StartMenuColor@@YAMK@Z @ 0x18058FC80 (-GetBrightness@StartMenuColor@@YAMK@Z.c)
 */

__int64 __fastcall StartMenuColor::Saturate(StartMenuColor *this, float a2, float a3)
{
  int v3; // ebx
  int v4; // edx

  v3 = (int)this;
  v4 = (unsigned __int8)(int)fminf(StartMenuColor::GetBrightness(this) * 255.0, 255.0);
  return v3 & 0xFF000000 | (unsigned __int8)(int)fminf(
                                                   fmaxf(
                                                     (float)((float)((unsigned __int8)v3 - v4) * a2) + (float)v4,
                                                     0.0),
                                                   255.0) | ((unsigned __int8)(int)fminf(
                                                                                     fmaxf(
                                                                                       (float)((float)(BYTE2(v3) - v4)
                                                                                             * a2)
                                                                                     + (float)v4,
                                                                                       0.0),
                                                                                     255.0) << 16) | ((unsigned __int8)(int)fminf(fmaxf((float)((float)(BYTE1(v3) - v4) * a2) + (float)v4, 0.0), 255.0) << 8);
}
