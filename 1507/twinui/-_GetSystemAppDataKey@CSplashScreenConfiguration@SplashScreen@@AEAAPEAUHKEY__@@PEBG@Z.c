/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18001781C
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180017500 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x180011F44 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18056C86C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18056C898 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  int Error; // ebx
  WCHAR *v5; // rbx
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned __int32 v8; // eax
  unsigned int v9; // r8d
  wil::details::in1diag3 *v10; // rcx
  HKEY v11; // rdi
  unsigned int phkResult; // [rsp+20h] [rbp-50h]
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v16; // [rsp+48h] [rbp-28h] BYREF
  char v17; // [rsp+50h] [rbp-20h]
  LPCWSTR lpSubKey[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *v21; // [rsp+90h] [rbp+20h] BYREF
  HKEY v22; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+38h] BYREF

  v21 = this;
  v15[1] = -2LL;
  v23 = OpenStateExplicit(-4LL, a2);
  if ( !v23 )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x56, v2, v3);
LABEL_15:
    Error = ResultFromKnownLastError();
    goto LABEL_4;
  }
  v15[0] = &v23;
  wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>(&v16, v15);
  LODWORD(v21) = 0;
  if ( !(unsigned int)GetSystemAppDataKey(v23, 0LL, 0LL, &v21) )
  {
    Error = 0;
    if ( GetLastError() == 122 )
      goto LABEL_4;
    goto LABEL_15;
  }
  Error = -2147418113;
LABEL_4:
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x63,
      (unsigned int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error,
      phkResult);
    std::_Xlength_error("vector<T> too long");
  }
  *(_OWORD *)lpSubKey = 0LL;
  v19 = 0LL;
  if ( (_DWORD)v21 )
    std::vector<unsigned short>::_Reallocate((__int64)lpSubKey, (unsigned int)v21);
  hKey = 0LL;
  v5 = (WCHAR *)lpSubKey[0];
  if ( !(unsigned int)GetSystemAppDataKey(v23, &hKey, lpSubKey[0], &v21) )
  {
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x6B, v6, v7);
    goto LABEL_19;
  }
  v22 = 0LL;
  v8 = RegOpenKeyExW(hKey, v5, 0, 0x20019u, &v22);
  v10 = retaddr;
  if ( v8 )
  {
LABEL_19:
    wil::details::in1diag3::_Throw_Win32(v10, (void *)0x6F, v9, (const char *)v8, phkResult);
    JUMPOUT(0x180190640LL);
  }
  v11 = v22;
  v22 = 0LL;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v22);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  if ( v5 )
  {
    operator delete(v5);
    *(_OWORD *)lpSubKey = 0LL;
    v19 = 0LL;
  }
  if ( v17 )
  {
    v17 = 0;
    CloseState(*v16);
  }
  return v11;
}
