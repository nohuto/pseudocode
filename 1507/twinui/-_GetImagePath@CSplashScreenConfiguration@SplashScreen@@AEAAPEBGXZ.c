/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180063980
 * Callers:
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x180017390 (-GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 *     _lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_::operator() @ 0x1804B9738 (_lambda_d40ba288ba0c2c4d49ff3fbfb0ed606e_--operator().c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180017B24 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

const unsigned __int16 *__fastcall SplashScreen::CSplashScreenConfiguration::_GetImagePath(
        SplashScreen::CSplashScreenConfiguration *this)
{
  unsigned __int64 v2; // rbx
  HKEY v3; // rcx
  LSTATUS String; // eax
  HRESULT v5; // eax
  __int64 v6; // rax
  const unsigned __int16 *result; // rax
  int v8; // [rsp+20h] [rbp-448h]
  int v9; // [rsp+20h] [rbp-448h]
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSource[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v2 = 0LL;
  v3 = (HKEY)*((_QWORD *)this + 11);
  if ( !v3 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x26,
      (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)0x8000FFFFLL,
      v8);
    __debugbreak();
  }
  if ( !*((_QWORD *)this + 4) )
  {
    String = SHRegGetStringExW(v3, 0LL, (const WCHAR *)L"Image", 2u, pszSource, 0x104u);
    if ( String < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x2D,
        (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)String,
        v9);
      __debugbreak();
    }
    v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x2E,
        (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)v5,
        v9);
      __debugbreak();
    }
    if ( pszOutBuf[0] )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( pszOutBuf[v6] );
      v2 = v6;
    }
    std::wstring::assign((_QWORD *)this + 2, (unsigned __int64)pszOutBuf, v2);
  }
  result = (const unsigned __int16 *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    return *(const unsigned __int16 **)result;
  return result;
}
