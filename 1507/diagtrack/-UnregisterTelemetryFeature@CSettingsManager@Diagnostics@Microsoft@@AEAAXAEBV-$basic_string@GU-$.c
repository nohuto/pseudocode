/*
 * XREFs of ?UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024A90
 * Callers:
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FED4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@0@Z @ 0x180025DC4 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180027C50 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterTelemetryFeature(__int64 a1, WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r12
  WCHAR *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rsi
  __int64 v10; // rsi
  _QWORD *i; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int32 v17; // eax
  unsigned int v18; // r8d
  const WCHAR *v19; // rdx
  __int64 v20; // rdx
  unsigned __int32 v21; // eax
  unsigned int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // rax
  const WCHAR *v25; // rdx
  unsigned __int32 v26; // eax
  unsigned int v27; // r8d
  __int64 appended; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  const WCHAR *v33; // rcx
  bool v34; // bl
  signed int LastError; // eax
  unsigned __int64 v36; // r9
  LSTATUS v37; // eax
  LSTATUS v38; // ebx
  signed int v39; // eax
  unsigned __int64 v40; // rcx
  wil *v41; // rcx
  LSTATUS v42; // eax
  LSTATUS v43; // ebx
  signed int v44; // eax
  unsigned __int64 v45; // rcx
  unsigned int v46; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-108h]
  unsigned int phkResulta; // [rsp+20h] [rbp-108h]
  HKEY v49; // [rsp+38h] [rbp-F0h] BYREF
  void **v50; // [rsp+40h] [rbp-E8h]
  HKEY hKey; // [rsp+48h] [rbp-E0h] BYREF
  _QWORD v52[2]; // [rsp+50h] [rbp-D8h] BYREF
  void *v53[2]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v54; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v55; // [rsp+78h] [rbp-B0h]
  __int64 v56; // [rsp+80h] [rbp-A8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+98h] [rbp-90h]
  unsigned __int64 v59; // [rsp+A0h] [rbp-88h]
  int v60; // [rsp+A8h] [rbp-80h]
  __int16 v61; // [rsp+ACh] [rbp-7Ch]
  __int64 v62; // [rsp+B0h] [rbp-78h]
  __int64 v63; // [rsp+B8h] [rbp-70h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v65; // [rsp+D8h] [rbp-50h]
  int v66; // [rsp+E0h] [rbp-48h]
  __int16 v67; // [rsp+E4h] [rbp-44h]
  __int64 v68; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v52[1] = -2LL;
  try
  {
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v5 = a2;
    else
      v5 = *(WCHAR **)a2;
    v6 = 0xCBF29CE484222325uLL;
    v7 = 0LL;
    v8 = 2LL * *((_QWORD *)a2 + 2);
    if ( v8 )
    {
      do
        v6 = 0x100000001B3LL * (*((unsigned __int8 *)v5 + v7++) ^ v6);
      while ( v7 < v8 );
    }
    v9 = (HIDWORD(v6) ^ v6) & *(_QWORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 120) <= v9 )
      v9 += -1LL - (*(_QWORD *)(a1 + 112) >> 1);
    v10 = 2 * v9;
    for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * v10); ; i = (_QWORD *)*i )
    {
      v12 = *(_QWORD **)(a1 + 72);
      v13 = *(_QWORD *)(a1 + 88);
      if ( *(_QWORD **)(v13 + 8 * v10) != v12 )
        v12 = **(_QWORD ***)(v13 + 8 * v10 + 8);
      if ( i == v12 )
        goto LABEL_22;
      if ( (unsigned __int8)std::operator==<unsigned short>(i + 2, a2) )
        break;
    }
    v14 = i;
    while ( 1 )
    {
      v15 = *(_QWORD **)(a1 + 72);
      v16 = *(_QWORD *)(a1 + 88);
      if ( *(_QWORD **)(v16 + 8 * v10) != v15 )
        v15 = **(_QWORD ***)(v16 + 8 * v10 + 8);
      if ( i == v15 || !(unsigned __int8)std::operator==<unsigned short>(a2, i + 2) )
        break;
      i = (_QWORD *)*i;
    }
    if ( v14 == i )
    {
LABEL_22:
      v14 = *(_QWORD **)(a1 + 72);
      i = v14;
    }
    v52[0] = v14;
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
      a1 + 72,
      v52,
      v14,
      i);
    LeaveCriticalSection(v4);
    v50 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    v17 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TelemetryNamespaces",
            0,
            0xF003Fu,
            &hKey);
    if ( v17 )
    {
      v20 = 1487LL;
    }
    else
    {
      if ( *((_QWORD *)a2 + 3) < 8uLL )
        v19 = a2;
      else
        v19 = *(const WCHAR **)a2;
      v17 = RegDeleteValueW(hKey, v19);
      if ( (v17 & 0xFFFFFFFD) == 0 )
        goto LABEL_31;
      v20 = 1482LL;
    }
    wil::details::in1diag3::Log_Win32(retaddr, (void *)v20, v18, (const char *)v17, phkResult);
LABEL_31:
    v49 = 0LL;
    v21 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\SettingsRequests",
            0,
            0xF003Fu,
            &v49);
    if ( v21 )
    {
      wil::details::in1diag3::Log_Win32(retaddr, (void *)0x5E7, v22, (const char *)v21, phkResulta);
    }
    else
    {
      v63 = 128LL;
      v65 = 7LL;
      lpSubKey[2] = 0LL;
      LOWORD(lpSubKey[0]) = 0;
      std::wstring::assign((void **)lpSubKey, (char *)&psz, 0LL);
      v66 = 0;
      v67 = 32;
      v68 = 0LL;
      v23 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v63, (char *)L"telemetry");
      v24 = Microsoft::Diagnostics::CWideStringStream::operator<<(v23, (char *)L".");
      Microsoft::Diagnostics::CWideStringStream::AppendString(v24, a2);
      v25 = (const WCHAR *)lpSubKey;
      if ( v65 >= 8 )
        v25 = lpSubKey[0];
      v26 = RegDeleteKeyW(v49, v25);
      if ( (v26 & 0xFFFFFFFD) != 0 )
        wil::details::in1diag3::Log_Win32(retaddr, (void *)0x5E2, v27, (const char *)v26, phkResulta);
      if ( v65 >= 8 )
        operator delete((void *)lpSubKey[0]);
    }
    v55 = 7LL;
    v54 = 0LL;
    LOWORD(v53[0]) = 0;
    std::wstring::assign(v53, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedSettings", 0x34uLL);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v53);
    v56 = 128LL;
    v59 = 7LL;
    v58 = 0LL;
    LOWORD(lpFileName[0]) = 0;
    std::wstring::assign((void **)lpFileName, (char *)&psz, 0LL);
    v60 = 0;
    v61 = 32;
    v62 = 0LL;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v56, v53);
    v29 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\");
    v30 = Microsoft::Diagnostics::CWideStringStream::operator<<(v29, (char *)L"telemetry");
    v31 = Microsoft::Diagnostics::CWideStringStream::operator<<(v30, (char *)L".");
    v32 = Microsoft::Diagnostics::CWideStringStream::AppendString(v31, a2);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v32, (char *)L".json");
    v33 = (const WCHAR *)lpFileName;
    if ( v59 >= 8 )
      v33 = lpFileName[0];
    if ( !DeleteFileW(v33) )
    {
      v34 = GetLastError() == 2;
      LastError = GetLastError();
      if ( !v34 )
      {
        v36 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v36 = (unsigned int)LastError;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5F2,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
          (const char *)v36);
      }
    }
    if ( v59 >= 8 )
      operator delete((void *)lpFileName[0]);
    v59 = 7LL;
    v58 = 0LL;
    LOWORD(lpFileName[0]) = 0;
    if ( v55 >= 8 )
      operator delete(v53[0]);
    v55 = 7LL;
    v54 = 0LL;
    LOWORD(v53[0]) = 0;
    if ( v49 )
    {
      v37 = RegCloseKey(v49);
      v38 = v37;
      if ( v37 )
        SetLastError(v37);
      if ( v38 )
      {
        v39 = GetLastError();
        v40 = (unsigned __int16)v39 | 0x80070000;
        if ( v39 <= 0 )
          v40 = (unsigned int)v39;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v40);
        __debugbreak();
      }
      v49 = 0LL;
    }
    v50 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    v41 = (wil *)hKey;
    if ( hKey )
    {
      v42 = RegCloseKey(hKey);
      v43 = v42;
      if ( v42 )
        SetLastError(v42);
      if ( v43 )
      {
        v44 = GetLastError();
        v45 = (unsigned __int16)v44 | 0x80070000;
        if ( v44 <= 0 )
          v45 = (unsigned int)v44;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v45);
      }
    }
  }
  catch ( ... )
  {
    v46 = wil::ResultFromCaughtException(v41);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1525LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v46);
  }
}
