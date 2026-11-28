/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180064304
 * Callers:
 *     _lambda_9f24418183cafac48e81b92e150838c1_::operator() @ 0x1804B8E6C (_lambda_9f24418183cafac48e81b92e150838c1_--operator().c)
 * Callees:
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800152A0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180064464 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 */

int __fastcall LoadSplashScreenImageWithWindow(__int64 a1, const unsigned __int16 *a2, int a3, HBITMAP *a4)
{
  __m128 v7; // xmm1
  __m128i *PhysicalImageLocation; // rax
  __m128i v10; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-10h]
  int v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 100;
  GetScaleFactorForWindow(a1, &v13);
  if ( a3 )
  {
    if ( a3 == 1 )
      v7 = (__m128)LODWORD(FLOAT_619_0);
    else
      v7 = (__m128)LODWORD(FLOAT_620_0);
  }
  else
  {
    v7 = (__m128)LODWORD(FLOAT_499_0);
  }
  v11[0] = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  v11[1] = _mm_unpacklo_ps(v7, (__m128)LODWORD(FLOAT_300_0)).m128_u64[0];
  v10.m128i_i64[0] = 0LL;
  v11[2] = 0LL;
  v12 = v13;
  PhysicalImageLocation = SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(v11, &v10);
  return LoadSplashScreenImageForRect(a2, (const struct Windows::Foundation::Rect *)PhysicalImageLocation, a4);
}
