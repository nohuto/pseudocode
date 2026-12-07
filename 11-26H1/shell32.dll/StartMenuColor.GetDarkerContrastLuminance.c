/*
 * XREFs of ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z
 * Callers:
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 * Callees:
 *     ?GetLuminance@StartMenuColor@@YAMK@Z
 */

float __fastcall StartMenuColor::GetDarkerContrastLuminance(StartMenuColor *this, float a2, float a3)
{
  float Luminance; // xmm0_4

  Luminance = StartMenuColor::GetLuminance((StartMenuColor *)0xFFFFFF);
  if ( Luminance <= (float)((float)(a2 * 0.050000001) - 0.050000001) )
  {
    return FLOAT_N1_0;
  }
  else
  {
    return (float)((float)(Luminance + 0.050000001) / a2) - 0.050000001;
  }
}
