/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1800173F8
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180010DA4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 * Callees:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180017500 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1800175B0 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_PopulateFastDataFromRegistryWithFallback@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x180017658 (-_PopulateFastDataFromRegistryWithFallback@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenConfiguration *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rbx
  HKEY *v4; // rsi
  int v5; // eax
  SplashScreen::CSplashScreenConfiguration *v6; // rcx
  HKEY RegKeyForInboxApp; // rdi
  wil *v8; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-38h]
  unsigned __int16 *v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h]
  SplashScreen::CSplashScreenConfiguration *retaddr; // [rsp+58h] [rbp+0h]

  v3 = this;
  *(_QWORD *)this = &SplashScreen::CSplashScreenConfiguration::`vftable';
  *((_BYTE *)this + 8) = 0;
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 7LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_WORD *)this + 24) = 0;
  v4 = (HKEY *)((char *)this + 88);
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
  v13 = -1LL;
  v14 = -1LL;
  v5 = ParseAppUserModelId(a2, &v12, 0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x46,
      (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)v5,
      -2);
    JUMPOUT(0x18019055ALL);
  }
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(retaddr, a2, v12);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(v6, a2, v12);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v4);
    *v4 = RegKeyForInboxApp;
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)v10,
      v11);
    v3 = this;
  }
  SplashScreen::CSplashScreenConfiguration::_PopulateFastDataFromRegistryWithFallback(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
  return v3;
}
