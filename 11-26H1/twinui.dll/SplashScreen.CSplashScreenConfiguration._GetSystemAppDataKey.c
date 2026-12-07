/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z
 * Callees:
 *     ??$_Reallocate@$0A@@?$vector@GV?$allocator@G@std@@@std@@AEAAXAEA_K@Z
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=5
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  const char *v3; // r9
  signed int Error; // ebx
  LPCWSTR v5; // r8
  const char *v6; // r9
  unsigned __int32 v7; // eax
  __int64 v8; // r8
  HKEY v9; // rbx
  int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-38h] BYREF
  char v15; // [rsp+48h] [rbp-28h]
  LPCWSTR lpSubKey[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  SplashScreen::CSplashScreenConfiguration *v18; // [rsp+80h] [rbp+10h] BYREF
  HKEY v19; // [rsp+90h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+28h] BYREF

  v18 = this;
  v2 = OpenStateExplicit(-4LL, (__int64)a2);
  v13 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x62,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v3);
  }
  v14[1] = &v13;
  v15 = 1;
  LODWORD(v18) = 0;
  if ( (unsigned int)GetSystemAppDataKey(v2, 0LL, 0LL, (__int64)&v18) )
  {
    Error = -2147418113;
  }
  else
  {
    Error = 0;
    if ( GetLastError() != 122 )
    {
      Error = ResultFromKnownLastError();
    }
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      111LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error,
      phkResult);
  }
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(lpSubKey);
  v14[0] = (unsigned int)v18;
  v5 = lpSubKey[0];
  if ( (unsigned int)v18 > (unsigned __int64)(lpSubKey[2] - lpSubKey[0]) )
  {
    std::vector<unsigned short>::_Reallocate<0>((const void **)lpSubKey, v14);
    v5 = lpSubKey[0];
  }
  hKey = 0LL;
  if ( !(unsigned int)GetSystemAppDataKey(v13, (__int64)&hKey, (__int64)v5, (__int64)&v18) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x77,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v6);
  }
  v19 = 0LL;
  v7 = RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x20019u, &v19);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, 123LL, v8, (const char *)v7, phkResulta);
  }
  v9 = v19;
  v19 = 0LL;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v19);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  std::vector<unsigned short>::_Tidy((__int64)lpSubKey);
  CloseState(v13);
  return v9;
}
