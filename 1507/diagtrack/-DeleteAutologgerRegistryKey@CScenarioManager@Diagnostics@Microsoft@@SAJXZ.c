/*
 * XREFs of ?DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180046F38
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800479E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  LSTATUS v1; // eax
  unsigned __int64 v2; // r9
  LSTATUS v3; // eax
  LSTATUS v4; // ebx
  signed int LastError; // eax
  unsigned __int64 v6; // rcx
  const WCHAR *v7; // rdx
  wil *v8; // rcx
  LSTATUS v9; // eax
  LSTATUS v10; // ebx
  signed int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 result; // rax
  HKEY hKey; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-40h]
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = -2LL;
  try
  {
    v18 = 7LL;
    lpSubKey[2] = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    std::wstring::assign((void **)lpSubKey, (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\", 0x30uLL);
    std::wstring::append(lpSubKey, L"AutoLogger-Diagtrack-Listener");
    hKey = 0LL;
    v0 = (const WCHAR *)lpSubKey;
    if ( v18 >= 8 )
      v0 = lpSubKey[0];
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0xF003Fu, &hKey) )
    {
      v1 = RegDeleteTreeW(hKey, 0LL);
      v2 = (unsigned __int16)v1 | 0x80070000;
      if ( v1 <= 0 )
        v2 = (unsigned int)v1;
      if ( (v2 & 0x80000000) != 0LL )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2726LL,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)v2);
      if ( hKey )
      {
        v3 = RegCloseKey(hKey);
        v4 = v3;
        if ( v3 )
          SetLastError(v3);
        if ( v4 )
        {
          LastError = GetLastError();
          v6 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v6 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6);
          __debugbreak();
        }
        hKey = 0LL;
      }
      v7 = (const WCHAR *)lpSubKey;
      if ( v18 >= 8 )
        v7 = lpSubKey[0];
      RegDeleteKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 0);
    }
    v8 = (wil *)hKey;
    if ( hKey )
    {
      v9 = RegCloseKey(hKey);
      v10 = v9;
      if ( v9 )
        SetLastError(v9);
      if ( v10 )
      {
        v11 = GetLastError();
        v12 = (unsigned __int16)v11 | 0x80070000;
        if ( v11 <= 0 )
          v12 = (unsigned int)v11;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
        __debugbreak();
      }
      hKey = 0LL;
    }
    if ( v18 >= 8 )
      operator delete((void *)lpSubKey[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAAD,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
