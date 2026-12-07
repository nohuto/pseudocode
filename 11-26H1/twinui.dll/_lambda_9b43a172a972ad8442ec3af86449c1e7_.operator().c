/*
 * XREFs of _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callers:
 *     wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7___
 * Callees:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ
 *     ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()(__int64 a1)
{
  int *v2; // rax
  const unsigned __int16 *ImagePath; // rax
  int v4; // eax
  unsigned int BackgroundColor; // ebx
  HBITMAP v6; // [rsp+20h] [rbp-49h] BYREF
  __int64 v7; // [rsp+28h] [rbp-41h] BYREF
  float v8; // [rsp+30h] [rbp-39h]
  float v9; // [rsp+34h] [rbp-35h]
  HKEY v10[14]; // [rsp+40h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
    (SplashScreen::CSplashScreenConfiguration *)v10,
    **(char ***)a1);
  v6 = 0LL;
  v7 = 0LL;
  v2 = *(int **)(a1 + 8);
  v8 = (float)*v2;
  v9 = (float)(300 * *v2 / 620);
  ImagePath = SplashScreen::CSplashScreenConfiguration::_GetImagePath((SplashScreen::CSplashScreenConfiguration *)v10);
  v4 = LoadSplashScreenImageForRect(ImagePath, (const struct Windows::Foundation::Rect *)&v7, &v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      149LL,
      (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
      (const char *)(unsigned int)v4,
      (int)v6);
  }
  BackgroundColor = SplashScreen::CSplashScreenConfiguration::GetBackgroundColor((SplashScreen::CSplashScreenConfiguration *)v10);
  if ( (unsigned int)IsHighContrast() )
  {
    BackgroundColor = GetSysColor(5) | 0xFF000000;
  }
  DwmpSetImmersiveIconic(**(_QWORD **)(a1 + 16), (__int64)v6, BackgroundColor, **(unsigned int **)(a1 + 8));
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v6);
  SplashScreen::CSplashScreenConfiguration::~CSplashScreenConfiguration(v10);
}
