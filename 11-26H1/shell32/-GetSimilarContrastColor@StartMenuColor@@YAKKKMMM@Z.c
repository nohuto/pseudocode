/*
 * XREFs of ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x18058FE20
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x18058FC24 (-GetBrighterContrastLuminance@StartMenuColor@@YAMKM@Z.c)
 *     ?GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z @ 0x18058FCF8 (-GetDarkerContrastLuminance@StartMenuColor@@YAMKM@Z.c)
 *     ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x18058FEDC (-LimitBrightness@StartMenuColor@@YAKKMMM@Z.c)
 *     ?Saturate@StartMenuColor@@YAKKM@Z @ 0x180590090 (-Saturate@StartMenuColor@@YAKKM@Z.c)
 */

unsigned int __fastcall StartMenuColor::GetSimilarContrastColor(
        StartMenuColor *this,
        unsigned int a2,
        float a3,
        float a4)
{
  float v4; // xmm2_4
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // ebx
  unsigned int v8; // edx
  StartMenuColor *v9; // rcx
  unsigned int v10; // edx
  StartMenuColor *v11; // rcx
  unsigned int v12; // edx
  float v14; // [rsp+20h] [rbp-38h]

  v4 = a3 + 0.050000001;
  v5 = StartMenuColor::LimitBrightness(this, a2, v4, 0.0, v14);
  v7 = StartMenuColor::Saturate((StartMenuColor *)v5, v6, v4);
  StartMenuColor::GetBrighterContrastLuminance(v9, v8, v4);
  StartMenuColor::GetDarkerContrastLuminance(v11, v10, v4);
  return StartMenuColor::LimitLuminance((StartMenuColor *)v7, v12, v4);
}
