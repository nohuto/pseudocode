/*
 * XREFs of UtcSysprepGeneralize @ 0x180008F50
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180008CFC (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?ReleaseAndGetAddressOf@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEAUHKEY__@@XZ @ 0x180003DEC (-ReleaseAndGetAddressOf@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAPEAPEAUHKEY__.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??1?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180006DC0 (--1-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180009D40 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAXPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@2@0@Z @ 0x18000A0B4 (-_Destroy@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 *     ??$emplace_back@AEAY0EA@$$CBGAEAY0BC@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0EA@$$CBGAEAY0BC@$$CBG$$QEA_N$$QEAH@Z @ 0x18000A294 (--$emplace_back@AEAY0EA@$$CBGAEAY0BC@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ??$emplace_back@AEAY0FA@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0FA@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x18000A350 (--$emplace_back@AEAY0FA@$$CBGAEAY0BG@$$CBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18000AD04 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000F3D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x1800103FC (-DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180016AB4 (-StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x180017244 (-DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180046F38 (-DeleteAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180047120 (-CreateTopLevelAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@II_K1@Z @ 0x18004764C (-CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@II_K.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall UtcSysprepGeneralize(unsigned int a1)
{
  wil *v1; // rcx
  int v2; // eax
  int v3; // eax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  int v7; // eax
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const char *v10; // r9
  const WCHAR *v11; // rcx
  const char *v12; // r9
  HRESULT v13; // eax
  ULONG v14; // eax
  const WCHAR *v15; // rcx
  const char *v16; // r9
  int v17; // eax
  int TopLevelAutologgerRegistryKey; // eax
  const unsigned __int16 *v19; // rdx
  HKEY v20; // rcx
  const unsigned __int16 *v21; // r8
  int v22; // edx
  int v23; // r8d
  int v24; // edx
  int v25; // r8d
  WCHAR *v26; // rsi
  LPCWSTR v27; // r14
  LPCWSTR v28; // rbx
  const unsigned __int16 *v29; // rcx
  const unsigned __int16 *v30; // rdx
  const unsigned __int16 *v31; // rcx
  LPCWSTR i; // rbx
  const WCHAR *v33; // r15
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  WCHAR *v36; // rbx
  const unsigned __int16 *v37; // rdx
  int v39; // eax
  unsigned int dwOptions; // [rsp+20h] [rbp-5B8h]
  unsigned int dwOptionsa; // [rsp+20h] [rbp-5B8h]
  char v42; // [rsp+50h] [rbp-588h] BYREF
  __int64 v43; // [rsp+58h] [rbp-580h]
  LPCWSTR lpExistingFileName[2]; // [rsp+60h] [rbp-578h] BYREF
  __int64 v45; // [rsp+70h] [rbp-568h]
  unsigned __int64 v46; // [rsp+78h] [rbp-560h]
  void *v47[2]; // [rsp+80h] [rbp-558h] BYREF
  __int64 v48; // [rsp+90h] [rbp-548h]
  unsigned __int64 v49; // [rsp+98h] [rbp-540h]
  LPCWSTR lpFileName[2]; // [rsp+A0h] [rbp-538h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-528h]
  unsigned __int64 v52; // [rsp+B8h] [rbp-520h]
  unsigned int v53[2]; // [rsp+C0h] [rbp-518h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-510h]
  __int64 v55; // [rsp+D0h] [rbp-508h]
  unsigned __int64 v56; // [rsp+D8h] [rbp-500h]
  LPCWSTR lpNewFileName[2]; // [rsp+E0h] [rbp-4F8h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-4E8h]
  unsigned __int64 v59; // [rsp+F8h] [rbp-4E0h]
  LPCWSTR v60[3]; // [rsp+100h] [rbp-4D8h] BYREF
  unsigned __int64 v61; // [rsp+118h] [rbp-4C0h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+120h] [rbp-4B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v43 = -2LL;
  try
  {
    if ( (int)Microsoft::Diagnostics::Utils::StopDiagTrackService(a1) >= 0 )
    {
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign((void **)lpFileName, (char *)L"*.rbs", -(__int64)(aRbs_0[0] != 0) & 5);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      std::wstring::assign((void **)lpExistingFileName, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\", 0x22uLL);
      v2 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpExistingFileName, lpFileName);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E1,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      if ( v46 >= 8 )
        operator delete((void *)lpExistingFileName[0]);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign((void **)lpFileName, (char *)L"*.etl", 5uLL);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      std::wstring::assign(
        (void **)lpExistingFileName,
        (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\LocalTraceStore\\",
        0x32uLL);
      v3 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpExistingFileName, lpFileName);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E4,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v3);
      if ( v46 >= 8 )
        operator delete((void *)lpExistingFileName[0]);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign(
        (void **)lpFileName,
        (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\TelemetryServiceScenarios.xml",
        0x3FuLL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpFileName);
      v4 = (const WCHAR *)lpFileName;
      if ( v52 >= 8 )
        v4 = lpFileName[0];
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x2EB,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v5);
      v49 = 7LL;
      v48 = 0LL;
      LOWORD(v47[0]) = 0;
      std::wstring::assign(v47, (char *)L"*.xml", -(__int64)(aXml_0[0] != 0) & 5);
      v56 = 7LL;
      v55 = 0LL;
      LOWORD(v53[0]) = 0;
      std::wstring::assign((void **)v53, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedScenarios", 0x35uLL);
      v6 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(v53, v47);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2EE,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      if ( v56 >= 8 )
        operator delete(*(void **)v53);
      v56 = 7LL;
      v55 = 0LL;
      LOWORD(v53[0]) = 0;
      if ( v49 >= 8 )
        operator delete(v47[0]);
      v49 = 7LL;
      v48 = 0LL;
      LOWORD(v47[0]) = 0;
      std::wstring::assign(v47, (char *)L"*.new", 5uLL);
      v56 = 7LL;
      v55 = 0LL;
      LOWORD(v53[0]) = 0;
      std::wstring::assign((void **)v53, (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedScenarios", 0x35uLL);
      v7 = Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(v53, v47);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2EF,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v7);
      if ( v56 >= 8 )
        operator delete(*(void **)v53);
      v56 = 7LL;
      v55 = 0LL;
      LOWORD(v53[0]) = 0;
      if ( v49 >= 8 )
        operator delete(v47[0]);
      v59 = 7LL;
      v58 = 0LL;
      LOWORD(lpNewFileName[0]) = 0;
      std::wstring::assign(
        (void **)lpNewFileName,
        (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedScenarios\\Windows.Uif.xml",
        0x45uLL);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      std::wstring::assign(
        (void **)lpExistingFileName,
        (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedScenarios\\Windows.Uif.static",
        0x48uLL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpNewFileName);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpExistingFileName);
      v8 = (const WCHAR *)lpNewFileName;
      if ( v59 >= 8 )
        v8 = lpNewFileName[0];
      v9 = (const WCHAR *)lpExistingFileName;
      if ( v46 >= 8 )
        v9 = lpExistingFileName[0];
      if ( !CopyFileW(v9, v8, 0) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x2F5,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v10);
      if ( v46 >= 8 )
        operator delete((void *)lpExistingFileName[0]);
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      if ( v59 >= 8 )
        operator delete((void *)lpNewFileName[0]);
      v59 = 7LL;
      v58 = 0LL;
      LOWORD(lpNewFileName[0]) = 0;
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign(
        (void **)lpFileName,
        (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedSettings",
        0x34uLL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpFileName);
      *(_QWORD *)v53 = v47;
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      std::wstring::assign((void **)lpExistingFileName, (char *)L"*.json", aJson[0] != 0 ? 6 : 0);
      v47[0] = &std::_Func_impl<std::_Callable_obj<_lambda_3edca7bebae89547c0f8e74f222c54aa_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v49 = (unsigned __int64)v47;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern(lpFileName, lpExistingFileName, v47);
      if ( v46 >= 8 )
        operator delete((void *)lpExistingFileName[0]);
      *(_QWORD *)v53 = v47;
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(lpExistingFileName[0]) = 0;
      std::wstring::assign((void **)lpExistingFileName, (char *)L"*.bk", aBk_0[0] != 0 ? 4 : 0);
      v47[0] = &std::_Func_impl<std::_Callable_obj<_lambda_57b9581887262eae686d2c11e7c4a9f5_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v49 = (unsigned __int64)v47;
      Microsoft::Diagnostics::Utils::DoForEachFileInPattern(lpFileName, lpExistingFileName, v47);
      if ( v46 >= 8 )
        operator delete((void *)lpExistingFileName[0]);
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v61 = 7LL;
      v60[2] = 0LL;
      LOWORD(v60[0]) = 0;
      std::wstring::assign(
        (void **)v60,
        (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\parse.dat",
        aProgramdataMic_1[0] != 0 ? 0x2B : 0);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v60);
      v11 = (const WCHAR *)v60;
      if ( v61 >= 8 )
        v11 = v60[0];
      if ( !DeleteFileW(v11) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x31F,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v12);
      memset_0(&Properties, 0, 0x488uLL);
      Properties.Wnode.BufferSize = 1160;
      v13 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x328,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v13);
      Properties.LoggerNameOffset = 640;
      Properties.LogFileNameOffset = 120;
      v14 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      if ( v14 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x32E,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)v14,
          dwOptions);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign(
        (void **)lpFileName,
        (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl",
        aProgramdataMic_10[0] != 0 ? 0x5A : 0);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(lpFileName);
      v15 = (const WCHAR *)lpFileName;
      if ( v52 >= 8 )
        v15 = lpFileName[0];
      if ( !DeleteFileW(v15) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x333,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          v16);
      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
      v17 = Microsoft::Diagnostics::CScenarioManager::DeleteAutologgerRegistryKey();
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x33F,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)v17);
      TopLevelAutologgerRegistryKey = Microsoft::Diagnostics::CScenarioManager::CreateTopLevelAutologgerRegistryKey();
      if ( TopLevelAutologgerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x340,
          (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutologgerRegistryKey);
      Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
        (IID *)&s_MicrosoftTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0xE00000000000uLL);
      Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
        (IID *)&s_MicrosoftWlanTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0xE0000000uLL);
      Microsoft::Diagnostics::Utils::DeleteRegistryValue(v20, v19, v21);
      *(_OWORD *)lpNewFileName = 0LL;
      v58 = 0LL;
      v49 = 7LL;
      v48 = 0LL;
      LOWORD(v47[0]) = 0;
      std::wstring::assign(v47, (char *)&psz.Data4[4], 0x3FuLL);
      std::vector<std::wstring>::push_back(lpNewFileName, v47);
      std::wstring::_Tidy(v47, 1, 0LL);
      v49 = 7LL;
      v48 = 0LL;
      LOWORD(v47[0]) = 0;
      std::wstring::assign(
        v47,
        (char *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TraceManager",
        0x4CuLL);
      std::vector<std::wstring>::push_back(lpNewFileName, v47);
      std::wstring::_Tidy(v47, 1, 0LL);
      v49 = 7LL;
      v48 = 0LL;
      LOWORD(v47[0]) = 0;
      std::wstring::assign(
        v47,
        (char *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
        0x4FuLL);
      std::vector<std::wstring>::push_back(lpNewFileName, v47);
      std::wstring::_Tidy(v47, 1, 0LL);
      *(_OWORD *)lpExistingFileName = 0LL;
      v45 = 0LL;
      v53[0] = 0;
      v42 = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::emplace_back<unsigned short const (&)[64],unsigned short const (&)[18],bool,int>(
        (unsigned int)lpExistingFileName,
        v22,
        v23,
        (unsigned int)&v42,
        (__int64)v53);
      v53[0] = 0;
      v42 = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::emplace_back<unsigned short const (&)[80],unsigned short const (&)[22],bool,int>(
        (unsigned int)lpExistingFileName,
        v24,
        v25,
        (unsigned int)&v42,
        (__int64)v53);
      v26 = (WCHAR *)lpExistingFileName[0];
      v27 = lpExistingFileName[1];
      if ( lpExistingFileName[0] != lpExistingFileName[1] )
      {
        v28 = lpExistingFileName[0] + 20;
        do
        {
          if ( *((_QWORD *)v28 + 3) < 8uLL )
            v29 = (const unsigned __int16 *)v28;
          else
            v29 = *(const unsigned __int16 **)v28;
          if ( *((_QWORD *)v28 - 1) < 8uLL )
            v30 = (const unsigned __int16 *)(v28 - 16);
          else
            v30 = (const unsigned __int16 *)*((_QWORD *)v28 - 4);
          v53[0] = 0;
          if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(v29, v30, v53) >= 0 )
          {
            *((_BYTE *)v28 - 36) = 1;
            *((_DWORD *)v28 - 10) = v53[0];
          }
          v28 += 36;
        }
        while ( v28 - 20 != v27 );
      }
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, (LPCWSTR)&psz.Data4[4]) )
      {
        for ( i = lpNewFileName[0]; i != lpNewFileName[1]; i += 16 )
        {
          *(_QWORD *)v53 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          v54 = 0LL;
          if ( *((_QWORD *)i + 3) < 8uLL )
            v33 = i;
          else
            v33 = *(const WCHAR **)i;
          phkResult = (HKEY *)Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::ReleaseAndGetAddressOf((__int64)v53);
          Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v33, 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
          if ( Key )
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              (void *)0x384,
              (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
              (const char *)Key,
              dwOptionsa);
          Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::~HandleT<RegistryKeyTraits>(v53);
        }
        if ( v26 != v27 )
        {
          v36 = v26 + 20;
          do
          {
            if ( *((_QWORD *)v36 + 3) < 8uLL )
              v31 = (const unsigned __int16 *)v36;
            else
              v31 = *(const unsigned __int16 **)v36;
            if ( *((_QWORD *)v36 - 1) < 8uLL )
              v37 = (const unsigned __int16 *)(v36 - 16);
            else
              v37 = (const unsigned __int16 *)*((_QWORD *)v36 - 4);
            if ( *((_BYTE *)v36 - 36) )
              Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(v31, v37, *((_DWORD *)v36 - 10));
            v36 += 36;
          }
          while ( v36 - 20 != v27 );
        }
      }
      if ( v26 )
      {
        std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Destroy(
          v31,
          v26,
          v27);
        operator delete(v26);
      }
      std::vector<std::wstring>::~vector<std::wstring>(lpNewFileName);
      std::wstring::_Tidy((void **)v60, 1, 0LL);
    }
  }
  catch ( ... )
  {
    v39 = wil::ResultFromCaughtException(v1);
    if ( v39 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39B,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v39);
  }
  return 0LL;
}
