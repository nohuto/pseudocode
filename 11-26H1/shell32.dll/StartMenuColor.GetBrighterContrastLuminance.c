/*
 * XREFs of ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 * Callees:
 *     ?GetLuminance@StartMenuColor@@YAMK@Z
 */

float __fastcall StartMenuColor::GetBrighterContrastLuminance(StartMenuColor *this, float a2, float a3)
{
  float Luminance; // xmm0_4

  Luminance = StartMenuColor::GetLuminance((StartMenuColor *)0xFFFFFF);
  if ( (float)((float)(1.05 / a2) - 0.050000001) <= Luminance )
  {
    return FLOAT_N1_0;
  }
  else
  {
    return (float)((float)(Luminance + 0.050000001) * a2) - 0.050000001;
  }
}
