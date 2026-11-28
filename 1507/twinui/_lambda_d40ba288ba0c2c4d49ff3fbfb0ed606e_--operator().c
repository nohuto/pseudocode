/*
 * XREFs of _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738
 * Callers:
 *     ??$ResultFromException@V_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@wil@@YAJ$$QEAV_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@Z @ 0x1804B96EC (--$ResultFromException@V_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_@@@wil@@YAJ$$QEAV_lambda_d40ba2.c)
 * Callees:
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEBAKXZ @ 0x1800173A0 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEBAKXZ.c)
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x1800173BC (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1800173F8 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180063980 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x180064464 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator()(__int64 a1)
{
  int *v2; // rax
  const unsigned __int16 *ImagePath; // rax
  int v4; // eax
  unsigned int BackgroundColor; // ebx
  HBITMAP v6; // [rsp+28h] [rbp-49h] BYREF
  _DWORD v7[4]; // [rsp+30h] [rbp-41h] BYREF
  __int64 v8; // [rsp+40h] [rbp-31h]
  _BYTE v9[112]; // [rsp+48h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v8 = -2LL;
  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v9,
    **(const unsigned __int16 ***)a1);
  v6 = 0LL;
  v7[0] = 0;
  v7[1] = 0;
  v2 = *(int **)(a1 + 8);
  *(float *)&v7[2] = (float)*v2;
  *(float *)&v7[3] = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v9);
  v4 = LoadSplashScreenImageForRect(ImagePath, (const struct Windows::Foundation::Rect *)v7, &v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      149LL,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v9);
  if ( (unsigned int)IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), v6, BackgroundColor, **(unsigned int **)(a1 + 8));
  CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release((void **)&v6);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration((SplashScreen::CSplashScreenConfiguration *)v9);
}
