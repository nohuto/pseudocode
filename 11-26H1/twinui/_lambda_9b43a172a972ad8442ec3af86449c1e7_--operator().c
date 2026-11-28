/*
 * XREFs of _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x18034DAFC
 * Callers:
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___ @ 0x18034DAA4 (wil--ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180173324 (-IsHighContrast@@YAHXZ.c)
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x18034B788 (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x18034E1E8 (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18039CA48 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x18039CC10 (-GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18039CFB4 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()(__int64 a1)
{
  int *v2; // rax
  const unsigned __int16 *ImagePath; // rax
  int v4; // eax
  DWORD BackgroundColor; // ebx
  HBITMAP v6; // [rsp+20h] [rbp-49h] BYREF
  __int64 v7; // [rsp+28h] [rbp-41h] BYREF
  float v8; // [rsp+30h] [rbp-39h]
  float v9; // [rsp+34h] [rbp-35h]
  HKEY v10[14]; // [rsp+40h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v10,
    **(const unsigned __int16 ***)a1);
  v6 = 0LL;
  v7 = 0LL;
  v2 = *(int **)(a1 + 8);
  v8 = (float)*v2;
  v9 = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v10);
  v4 = LoadSplashScreenImageForRect(ImagePath, (const struct Windows::Foundation::Rect *)&v7, &v6);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v4,
      (int)v6);
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v10);
  if ( (unsigned int)IsHighContrast() )
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), v6, BackgroundColor, **(unsigned int **)(a1 + 8));
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v6);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(v10);
}
