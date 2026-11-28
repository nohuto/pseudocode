/*
 * XREFs of ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800152A0
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1800149E0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180064304 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x180015260 (-GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA-AW4SPLASHSCREEN_IMAGE_TYPE@@XZ.c)
 *     ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x18001538C (-_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundation@Windows@@A.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__m128i *__fastcall SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(_DWORD *a1, __m128i *a2)
{
  __int64 (__fastcall *v4)(__int64); // rdi
  int ImageType; // eax
  int v6; // edx
  int v7; // edi
  int v8; // eax
  int v9; // edx
  float v10; // xmm6_4
  float v11; // xmm1_4
  __m128i v12; // xmm0
  __m128i *result; // rax
  float v14; // xmm6_4
  float v15; // xmm1_4
  _BYTE v16[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-30h]

  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL);
  if ( v4 == SplashScreen::CBasicSplashScreenLayout::GetImageType )
    ImageType = SplashScreen::CBasicSplashScreenLayout::GetImageType((__int64)a1);
  else
    ImageType = v4((__int64)a1);
  v6 = a1[6];
  v7 = ImageType;
  v17 = 0LL;
  v18 = 0LL;
  v8 = MulDiv(300, v6, 100);
  v9 = a1[6];
  v10 = (float)v8;
  *((float *)&v18 + 1) = (float)v8;
  v11 = (float)MulDiv(620, v9, 100);
  *(float *)&v18 = v11;
  if ( v7 == 1 )
  {
    v14 = v10 * 0.75;
    v15 = v11 * 0.75;
LABEL_9:
    v18 = __PAIR64__(LODWORD(v14), LODWORD(v15));
    goto LABEL_5;
  }
  if ( !v7 )
  {
    v14 = v10 * 0.5;
    v15 = v11 * 0.5;
    goto LABEL_9;
  }
LABEL_5:
  v12 = _mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(
                                           v16,
                                           a1 + 2,
                                           &v17));
  result = a2;
  *a2 = v12;
  return result;
}
