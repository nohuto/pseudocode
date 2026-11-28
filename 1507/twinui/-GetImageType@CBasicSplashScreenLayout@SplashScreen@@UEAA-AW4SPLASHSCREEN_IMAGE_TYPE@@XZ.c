/*
 * XREFs of ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x180015260
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1800149E0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800152A0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SplashScreen::CBasicSplashScreenLayout::GetImageType(__int64 a1)
{
  int v1; // ecx

  v1 = MulDiv((int)*(float *)(a1 + 8), 100, *(_DWORD *)(a1 + 24));
  if ( v1 <= 499 )
    return 0LL;
  else
    return (unsigned int)(v1 > 619) + 1;
}
