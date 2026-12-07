/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ
 * Callers:
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

const unsigned __int16 *__fastcall SplashScreen::CSplashScreenConfiguration::_GetImagePath(
        SplashScreen::CSplashScreenConfiguration *this)
{
  char *v1; // rbx
  HKEY v2; // rcx
  int ValueW; // eax
  bool v4; // sf
  HRESULT v5; // eax
  int pdwType; // [rsp+20h] [rbp-468h]
  int pdwTypea; // [rsp+20h] [rbp-468h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+260h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  if ( !*((_QWORD *)this + 11) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      44LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)0x8000FFFFLL,
      pdwType);
  }
  v1 = (char *)this + 16;
  if ( !*((_QWORD *)this + 4) )
  {
    v2 = (HKEY)*((_QWORD *)this + 11);
    pcbData[0] = 520;
    ValueW = RegGetValueW(v2, 0LL, L"Image", 2u, 0LL, pszSource, pcbData);
    v4 = ValueW < 0;
    if ( ValueW )
    {
      pszSource[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v4 = ValueW < 0;
      }
    }
    if ( v4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        51LL,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)ValueW,
        pdwTypea);
    }
    v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        52LL,
        (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)v5,
        pdwTypea);
    }
    std::wstring::operator=(v1, pszOutBuf);
  }
  return (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v1);
}
