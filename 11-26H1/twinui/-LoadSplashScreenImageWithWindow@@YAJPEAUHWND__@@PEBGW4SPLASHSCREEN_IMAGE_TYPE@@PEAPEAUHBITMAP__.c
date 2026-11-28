/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18034E3E8
 * Callers:
 *     wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___ @ 0x18034B464 (wil--ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5___.c)
 * Callees:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18034E1E8 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18039C5F0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 */

__int64 __fastcall LoadSplashScreenImageWithWindow(__int64 a1, const unsigned __int16 *a2, int a3, HBITMAP *a4)
{
  float v7; // xmm1_4
  const struct Windows::Foundation::Rect *PhysicalImageLocation; // rax
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  void **v11; // [rsp+30h] [rbp-20h] BYREF
  float v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+48h] [rbp-8h]
  int v16; // [rsp+70h] [rbp+20h] BYREF

  v16 = 100;
  GetScaleFactorForWindow(a1, &v16);
  if ( a3 )
  {
    if ( a3 == 1 )
      v7 = FLOAT_619_0;
    else
      v7 = FLOAT_620_0;
  }
  else
  {
    v7 = FLOAT_499_0;
  }
  v12 = v7;
  v11 = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  v13 = 1133903872;
  v10 = 0LL;
  v14 = 0LL;
  v15 = v16;
  PhysicalImageLocation = (const struct Windows::Foundation::Rect *)SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(
                                                                      &v11,
                                                                      &v10);
  return LoadSplashScreenImageForRect(a2, PhysicalImageLocation, a4);
}
