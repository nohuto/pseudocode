/*
 * XREFs of ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1805929FC
 * Callers:
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x180488600 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1804BBB44 (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     ?GetImmersiveColorAtTime@CAnimationTimeline@@QEAA?AUIMMERSIVE_COLOR_PREFERENCE@@_K@Z @ 0x1804BD4B4 (-GetImmersiveColorAtTime@CAnimationTimeline@@QEAA-AUIMMERSIVE_COLOR_PREFERENCE@@_K@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18004E0F8 (SHRegGetUSDWORDW.c)
 */

COLORREF __fastcall StartMenuColor::ApplyLuminanceCap(StartMenuColor *this)
{
  int USDWORDW; // ebx
  WORD v2; // ax
  WORD pwLuminance; // [rsp+38h] [rbp+10h] BYREF
  WORD pwSaturation; // [rsp+40h] [rbp+18h] BYREF
  WORD pwHue; // [rsp+48h] [rbp+20h] BYREF

  pwHue = 0;
  pwLuminance = 0;
  pwSaturation = 0;
  ColorRGBToHLS((COLORREF)this, &pwHue, &pwLuminance, &pwSaturation);
  USDWORDW = SHRegGetUSDWORDW(
               (__int64)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu\\Colors",
               (__int64)L"LuminanceCap",
               0x37u);
  if ( MulDiv(pwLuminance, 100, 240) <= USDWORDW )
  {
    v2 = pwLuminance;
  }
  else
  {
    v2 = MulDiv(USDWORDW, 240, 100);
    pwLuminance = v2;
  }
  return ColorHLSToRGB(pwHue, v2, pwSaturation);
}
