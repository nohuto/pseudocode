/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18039CA48
 * Callers:
 *     ??$?0AEAPEBG@?$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEAPEBG@Z @ 0x18034AF50 (--$-0AEAPEBG@-$_Ref_count_obj2@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEAPEBG@Z.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x18034DAFC (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180021790 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18005D298 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800983DC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18039D100 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18039D1E8 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenConfiguration *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        char *a2)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rsi
  HKEY *v4; // rdi
  unsigned int *v5; // r15
  unsigned int *v6; // r13
  int v7; // eax
  SplashScreen::CSplashScreenConfiguration *v8; // rcx
  HKEY RegKeyForInboxApp; // r14
  const char *v10; // r9
  int v12[2]; // [rsp+20h] [rbp-48h]
  unsigned __int16 *v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int *v20; // [rsp+80h] [rbp+18h]

  v3 = this;
  *(_QWORD *)this = &SplashScreen::CSplashScreenConfiguration::`vftable';
  *((_WORD *)this + 4) = 0;
  std::wstring::wstring((__int64)this + 16);
  std::wstring::wstring((__int64)v3 + 48);
  v4 = (HKEY *)((char *)v3 + 88);
  *(_QWORD *)v12 = (char *)v3 + 88;
  *((_QWORD *)v3 + 11) = 0LL;
  v5 = (unsigned int *)((char *)v3 + 96);
  v6 = (unsigned int *)((char *)v3 + 96);
  v20 = (unsigned int *)((char *)v3 + 96);
  *((_DWORD *)v3 + 24) = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v7 = ParseAppUserModelId(a2, (LPVOID *)&v14, 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)v7,
      v12[0]);
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
                          retaddr,
                          (const unsigned __int16 *)a2,
                          v14);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
                            v8,
                            (const unsigned __int16 *)a2,
                            v14);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)v3 + 11);
    *v4 = RegKeyForInboxApp;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x59,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v10);
    v3 = this;
    v6 = v20;
    v5 = v20;
    v4 = *(HKEY **)v12;
  }
  if ( !*v4 || SHRegGetDWORD(*v4, 0LL, L"Orientation", v6) < 0 )
    *v5 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
