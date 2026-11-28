/*
 * XREFs of ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180047120
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800479E0 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x180016DA4 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  LSTATUS Key; // eax
  unsigned __int64 v2; // r9
  LSTATUS v3; // eax
  unsigned __int64 v4; // r9
  const BYTE *v5; // rcx
  LSTATUS v6; // eax
  unsigned __int64 v7; // r9
  LSTATUS v8; // eax
  unsigned __int64 v9; // r9
  const BYTE *v10; // rcx
  LSTATUS v11; // eax
  unsigned __int64 v12; // r9
  LSTATUS v13; // eax
  unsigned __int64 v14; // r9
  LSTATUS v15; // eax
  unsigned __int64 v16; // r9
  LSTATUS v17; // eax
  unsigned __int64 v18; // r9
  wil *v19; // rcx
  LSTATUS v20; // eax
  LSTATUS v21; // ebx
  signed int LastError; // eax
  unsigned __int64 v23; // rcx
  __int64 result; // rax
  BYTE Data[4]; // [rsp+50h] [rbp-98h] BYREF
  BYTE v26[4]; // [rsp+54h] [rbp-94h] BYREF
  void **v27; // [rsp+58h] [rbp-90h]
  HKEY hKey[2]; // [rsp+60h] [rbp-88h] BYREF
  BYTE *lpData[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v30; // [rsp+80h] [rbp-68h]
  unsigned __int64 v31; // [rsp+88h] [rbp-60h]
  BYTE *v32[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v34; // [rsp+A8h] [rbp-40h]
  LPCWSTR lpSubKey[3]; // [rsp+B0h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+C8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  try
  {
    v36 = 7LL;
    lpSubKey[2] = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    std::wstring::assign((void **)lpSubKey, (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\", 0x30uLL);
    std::wstring::append(lpSubKey, L"AutoLogger-Diagtrack-Listener");
    v27 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey[0] = 0LL;
    v0 = (const WCHAR *)lpSubKey;
    if ( v36 >= 8 )
      v0 = lpSubKey[0];
    Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0LL, 0, 0x20006u, 0LL, hKey, 0LL);
    v2 = (unsigned __int16)Key | 0x80070000;
    if ( Key <= 0 )
      v2 = (unsigned int)Key;
    if ( (v2 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2750LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v2);
    v3 = RegSetValueExW(
           hKey[0],
           L"BufferSize",
           0,
           4u,
           &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultBufferSizeKb,
           4u);
    v4 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      v4 = (unsigned int)v3;
    if ( (v4 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2753LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v4);
    v31 = 7LL;
    v30 = 0LL;
    LOWORD(lpData[0]) = 0;
    std::wstring::assign(
      (void **)lpData,
      (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\ETLLogs\\AutoLogger\\AutoLogger-Diagtrack-Listener.etl",
      aProgramdataMic_0[0] != 0 ? 0x56 : 0);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpData);
    v5 = (const BYTE *)lpData;
    if ( v31 >= 8 )
      v5 = lpData[0];
    v6 = RegSetValueExW(hKey[0], L"FileName", 0, 1u, v5, 2 * v30 + 2);
    v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v7 = (unsigned int)v6;
    if ( (v7 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2758LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v7);
    v8 = RegSetValueExW(
           hKey[0],
           L"FlushTimer",
           0,
           4u,
           &Microsoft::Diagnostics::CETWConsumer::k_dtDefaultTraceFlushMs,
           4u);
    v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 <= 0 )
      v9 = (unsigned int)v8;
    if ( (v9 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2761LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v9);
    v34 = 7LL;
    v33 = 0LL;
    LOWORD(v32[0]) = 0;
    std::wstring::assign((void **)v32, (char *)L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", sz[0] != 0 ? 0x26 : 0);
    v10 = (const BYTE *)v32;
    if ( v34 >= 8 )
      v10 = v32[0];
    v11 = RegSetValueExW(hKey[0], L"Guid", 0, 1u, v10, 2 * v33 + 2);
    v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      v12 = (unsigned int)v11;
    if ( (v12 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2765LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v12);
    *(_DWORD *)Data = 1;
    if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(6u, 2u) )
      *(_DWORD *)Data |= 0x8000000u;
    v13 = RegSetValueExW(hKey[0], L"LogFileMode", 0, 4u, Data, 4u);
    v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 <= 0 )
      v14 = (unsigned int)v13;
    if ( (v14 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2770LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v14);
    v15 = RegSetValueExW(hKey[0], L"MaxFileSize", 0, 4u, " ", 4u);
    v16 = (unsigned __int16)v15 | 0x80070000;
    if ( v15 <= 0 )
      v16 = (unsigned int)v15;
    if ( (v16 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2773LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v16);
    *(_DWORD *)v26 = 1;
    v17 = RegSetValueExW(hKey[0], L"Start", 0, 4u, v26, 4u);
    v18 = (unsigned __int16)v17 | 0x80070000;
    if ( v17 <= 0 )
      v18 = (unsigned int)v17;
    if ( (v18 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2777LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)v18);
    if ( v34 >= 8 )
      operator delete(v32[0]);
    v34 = 7LL;
    v33 = 0LL;
    LOWORD(v32[0]) = 0;
    if ( v31 >= 8 )
      operator delete(lpData[0]);
    v31 = 7LL;
    v30 = 0LL;
    LOWORD(lpData[0]) = 0;
    v27 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    v19 = (wil *)hKey[0];
    if ( hKey[0] )
    {
      v20 = RegCloseKey(hKey[0]);
      v21 = v20;
      if ( v20 )
        SetLastError(v20);
      if ( v21 )
      {
        LastError = GetLastError();
        v23 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v23 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v23);
        __debugbreak();
      }
      hKey[0] = 0LL;
    }
    if ( v36 >= 8 )
      operator delete((void *)lpSubKey[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    *(_DWORD *)v26 = wil::ResultFromCaughtException(v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xADD,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)*(unsigned int *)v26);
    return *(unsigned int *)v26;
  }
  return result;
}
