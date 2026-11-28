/*
 * XREFs of ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@II_K1@Z @ 0x18004764C
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800479E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
        IID *rclsid,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int64 a5)
{
  void **v6; // rax
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  unsigned __int64 v9; // r9
  LSTATUS v10; // eax
  unsigned __int64 v11; // r9
  LSTATUS v12; // eax
  unsigned __int64 v13; // r9
  LSTATUS v14; // eax
  unsigned __int64 v15; // r9
  LSTATUS v16; // eax
  unsigned __int64 v17; // r9
  LSTATUS v18; // eax
  unsigned __int64 v19; // r9
  wil *v20; // rcx
  LSTATUS v21; // eax
  LSTATUS v22; // ebx
  signed int LastError; // eax
  unsigned __int64 v24; // rcx
  __int64 result; // rax
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  BYTE v27[8]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-90h]
  BYTE Data[8]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-80h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-70h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-58h]
  void *v33[4]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v30[1] = -2LL;
  *(_DWORD *)Data = a2;
  *(_DWORD *)v27 = a3;
  v30[0] = a4;
  try
  {
    v32 = 7LL;
    lpSubKey[2] = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    std::wstring::assign((void **)lpSubKey, (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\", 0x30uLL);
    std::wstring::append(lpSubKey, L"AutoLogger-Diagtrack-Listener");
    std::wstring::append(lpSubKey, L"\\");
    v6 = Microsoft::Diagnostics::Utils::StringFromGUID(v33, rclsid);
    std::wstring::append((_WORD **)lpSubKey, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v33[3] >= (void *)8 )
      operator delete(v33[0]);
    hKey = 0LL;
    v7 = (const WCHAR *)lpSubKey;
    if ( v32 >= 8 )
      v7 = lpSubKey[0];
    v8 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      v9 = (unsigned int)v8;
    if ( (v9 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2812LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v9);
    v10 = RegSetValueExW(hKey, L"Enabled", 0, 4u, &::Data, 4u);
    v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      v11 = (unsigned int)v10;
    if ( (v11 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2818LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v11);
    v12 = RegSetValueExW(hKey, L"EnableLevel", 0, 4u, Data, 4u);
    v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 <= 0 )
      v13 = (unsigned int)v12;
    if ( (v13 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2821LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v13);
    v14 = RegSetValueExW(hKey, L"EnableProperty", 0, 4u, v27, 4u);
    v15 = (unsigned __int16)v14 | 0x80070000;
    if ( v14 <= 0 )
      v15 = (unsigned int)v14;
    if ( (v15 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2824LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v15);
    v16 = RegSetValueExW(hKey, L"MatchAnyKeyword", 0, 0xBu, (const BYTE *)v30, 8u);
    v17 = (unsigned __int16)v16 | 0x80070000;
    if ( v16 <= 0 )
      v17 = (unsigned int)v16;
    if ( (v17 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2827LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v17);
    v18 = RegSetValueExW(hKey, L"MatchAllKeyword", 0, 0xBu, (const BYTE *)&a5, 8u);
    v19 = (unsigned __int16)v18 | 0x80070000;
    if ( v18 <= 0 )
      v19 = (unsigned int)v18;
    if ( (v19 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2830LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v19);
    v20 = (wil *)hKey;
    if ( hKey )
    {
      v21 = RegCloseKey(hKey);
      v22 = v21;
      if ( v21 )
        SetLastError(v21);
      if ( v22 )
      {
        LastError = GetLastError();
        v24 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v24 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v24);
        __debugbreak();
      }
      hKey = 0LL;
    }
    if ( v32 >= 8 )
      operator delete((void *)lpSubKey[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v20);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB13,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v28);
    return v28;
  }
  return result;
}
