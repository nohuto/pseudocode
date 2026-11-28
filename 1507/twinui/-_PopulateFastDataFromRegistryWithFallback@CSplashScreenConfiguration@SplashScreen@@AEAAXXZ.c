/*
 * XREFs of ?_PopulateFastDataFromRegistryWithFallback@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x180017658
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1800173F8 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x180017CCC (-s_ParseColorFormat@@YAJPEBGIPEAK@Z.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::_PopulateFastDataFromRegistryWithFallback(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rcx
  WCHAR String1[32]; // [rsp+30h] [rbp-58h] BYREF

  v2 = (HKEY)*((_QWORD *)this + 11);
  if ( v2 && SHRegGetStringExW(v2, 0LL, (const WCHAR *)L"BackgroundColor", 2u, String1, 0x1Eu) >= 0 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( String1[v3] );
    v4 = s_ParseColorFormat(String1, (int)v3 + 1, (unsigned int *)this + 20);
    *((_DWORD *)this + 20) |= 0xFF000000;
    *((_BYTE *)this + 8) = v4 >= 0;
  }
  v5 = *((_QWORD *)this + 11);
  if ( !v5 || (int)SHRegGetDWORDW(v5, 0LL, L"Orientation", (char *)this + 96) < 0 )
    *((_DWORD *)this + 24) = 0;
}
