/*
 * XREFs of ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x18039C5F0
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18034E3E8 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x18039C794 (-_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundation@Windows@@A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_OWORD *__fastcall SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(int *a1, _OWORD *a2)
{
  int v4; // esi
  float v5; // xmm6_4
  float v6; // xmm1_4
  float v7; // xmm6_4
  float v8; // xmm1_4
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  float v11; // [rsp+28h] [rbp-30h]
  float v12; // [rsp+2Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(int *))(*(_QWORD *)a1 + 48LL))(a1);
  v10 = 0LL;
  v5 = (float)MulDiv(300, a1[6], 100);
  v12 = v5;
  v6 = (float)MulDiv(620, a1[6], 100);
  v11 = v6;
  if ( v4 == 1 )
  {
    v7 = v5 * 0.75;
    v8 = v6 * 0.75;
LABEL_5:
    v11 = v8;
    v12 = v7;
    goto LABEL_6;
  }
  if ( !v4 )
  {
    v7 = v5 * 0.5;
    v8 = v6 * 0.5;
    goto LABEL_5;
  }
LABEL_6:
  *a2 = *(_OWORD *)SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(v13, a1 + 2, &v10);
  return a2;
}
