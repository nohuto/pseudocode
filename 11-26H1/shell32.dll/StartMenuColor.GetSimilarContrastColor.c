/*
 * XREFs of ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z
 *     ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z
 *     ?LimitLuminance@StartMenuColor@@YAKKM@Z
 *     ?Saturate@StartMenuColor@@YAKKM@Z
 */

COLORREF __fastcall StartMenuColor::GetSimilarContrastColor(
        StartMenuColor *this,
        __int64 a2,
        float a3,
        float a4,
        float a5)
{
  float v7; // xmm2_4
  unsigned int v8; // eax
  unsigned int v9; // ebx
  StartMenuColor *v10; // rcx
  float BrighterContrastLuminance; // xmm6_4
  StartMenuColor *v12; // rcx
  float DarkerContrastLuminance; // xmm0_4

  v7 = a3 + 0.050000001;
  v8 = StartMenuColor::LimitBrightness(this, a3 - 0.050000001, v7, 0.0);
  v9 = StartMenuColor::Saturate((StartMenuColor *)v8, a4, v7);
  BrighterContrastLuminance = StartMenuColor::GetBrighterContrastLuminance(v10, a5, v7);
  DarkerContrastLuminance = StartMenuColor::GetDarkerContrastLuminance(v12, a5, v7);
  if ( a3 <= 0.5 )
  {
    if ( DarkerContrastLuminance >= 0.0 )
    {
LABEL_6:
      BrighterContrastLuminance = DarkerContrastLuminance;
      return StartMenuColor::LimitLuminance((StartMenuColor *)v9, BrighterContrastLuminance, v7);
    }
    if ( BrighterContrastLuminance >= 0.0 )
    {
      return StartMenuColor::LimitLuminance((StartMenuColor *)v9, BrighterContrastLuminance, v7);
    }
LABEL_8:
    BrighterContrastLuminance = FLOAT_0_5;
    return StartMenuColor::LimitLuminance((StartMenuColor *)v9, BrighterContrastLuminance, v7);
  }
  if ( BrighterContrastLuminance < 0.0 )
  {
    if ( DarkerContrastLuminance >= 0.0 )
    {
      goto LABEL_6;
    }
    goto LABEL_8;
  }
  return StartMenuColor::LimitLuminance((StartMenuColor *)v9, BrighterContrastLuminance, v7);
}
