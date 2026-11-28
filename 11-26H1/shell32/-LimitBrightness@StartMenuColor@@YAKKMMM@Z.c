/*
 * XREFs of ?LimitBrightness@StartMenuColor@@YAKKMMM@Z @ 0x18058FEDC
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z @ 0x18058FE20 (-GetSimilarContrastColor@StartMenuColor@@YAKKKMMM@Z.c)
 * Callees:
 *     ?ChangeBrightness@StartMenuColor@@YAKKMM@Z @ 0x18058FAE0 (-ChangeBrightness@StartMenuColor@@YAKKMM@Z.c)
 *     ?GetBrightness@StartMenuColor@@YAMK@Z @ 0x18058FC80 (-GetBrightness@StartMenuColor@@YAMK@Z.c)
 */

__int64 __fastcall StartMenuColor::LimitBrightness(StartMenuColor *this, unsigned int a2, float a3, float Brightness)
{
  float v4; // xmm1_4
  unsigned int v5; // ebx

  v5 = (unsigned int)this;
  if ( Brightness <= 0.0 )
    Brightness = StartMenuColor::GetBrightness(this);
  if ( v4 > Brightness || Brightness > a3 )
    return StartMenuColor::ChangeBrightness((StartMenuColor *)v5, a2, Brightness, Brightness);
  else
    return v5;
}
