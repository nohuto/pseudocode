/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180017500
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1800173F8 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18001781C (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18056C898 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned __int32 v4; // eax
  unsigned int v5; // r8d
  unsigned __int32 v6; // eax
  unsigned int v7; // r8d
  HKEY v8; // rbx
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  unsigned int phkResulta; // [rsp+20h] [rbp-28h]
  HKEY v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  HKEY v15; // [rsp+68h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  v12[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v12[0] = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, a3);
  hKey = 0LL;
  v4 = RegOpenKeyExW(v12[0], L"SplashScreen", 0, 0x20019u, &hKey);
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x98, v5, (const char *)v4, phkResult);
    __debugbreak();
  }
  v6 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v15);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x9B, v7, (const char *)v6, phkResulta);
    __debugbreak();
  }
  v8 = v15;
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(v12);
  return v8;
}
