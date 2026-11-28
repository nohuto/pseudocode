/*
 * XREFs of ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089C24
 * Callers:
 *     ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180089B00 (-StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x180016DA4 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800409BC (-GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shared_ptr@VIForwarder.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  HRESULT v2; // eax
  void **v3; // r8
  unsigned __int64 v4; // rdx
  _WORD *v5; // rcx
  unsigned __int64 v6; // r9
  signed __int64 v7; // r8
  __int16 v8; // ax
  signed int started; // eax
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r9
  int v12; // edx
  unsigned int v13; // eax
  wil *v14; // rcx
  _QWORD *v15; // rsi
  _QWORD *v16; // rbx
  _QWORD *v17; // r14
  _QWORD *v18; // rdi
  __int64 result; // rax
  int v20; // [rsp+40h] [rbp-538h] BYREF
  ULONG64 TraceHandle[2]; // [rsp+48h] [rbp-530h] BYREF
  void *v22[2]; // [rsp+58h] [rbp-520h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp-510h]
  unsigned __int64 v24; // [rsp+70h] [rbp-508h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+80h] [rbp-4F8h] BYREF
  _WORD v26[524]; // [rsp+F8h] [rbp-480h] BYREF
  void *pData; // [rsp+510h] [rbp-68h] BYREF
  _QWORD *v28; // [rsp+518h] [rbp-60h]
  unsigned int *v29; // [rsp+530h] [rbp-48h]
  __int64 v30; // [rsp+538h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+0h]

  TraceHandle[1] = -2LL;
  try
  {
    v24 = 7LL;
    v23 = 0LL;
    LOWORD(v22[0]) = 0;
    std::wstring::assign(
      v22,
      (char *)L"%PROGRAMDATA%\\Microsoft\\Diagnosis\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl",
      aProgramdataMic_10[0] != 0 ? 0x5A : 0);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v22);
    memset_0(&Properties, 0, 0x488uLL);
    Properties.Wnode.BufferSize = 1160;
    Properties.Wnode.Flags = 0x20000;
    v2 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        433LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v2);
    Properties.Wnode.ClientContext = 1;
    Properties.LogFileMode = 1;
    Properties.MaximumFileSize = 32;
    Properties.LoggerNameOffset = 640;
    Properties.LogFileNameOffset = 120;
    v3 = v22;
    if ( v24 >= 8 )
      v3 = (void **)v22[0];
    v4 = v23 + 1;
    if ( v23 > 0x7FFFFFFE )
    {
      if ( v23 != -1LL )
        v26[0] = 0;
    }
    else
    {
      v5 = v26;
      v6 = 2147483646 - v4;
      v7 = (char *)v3 - (char *)v26;
      do
      {
        if ( !(v6 + v4) )
          break;
        v8 = *(_WORD *)((char *)v5 + v7);
        if ( !v8 )
          break;
        *v5++ = v8;
        --v4;
      }
      while ( v4 );
      if ( !v4 )
        --v5;
      *v5 = 0;
    }
    if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(6u, 2u) )
      Properties.LogFileMode |= 0x8000000u;
    TraceHandle[0] = 0LL;
    started = StartTraceW(TraceHandle, L"AutoLogger-Diagtrack-Listener", &Properties);
    v12 = (unsigned __int16)started | 0x80070000;
    if ( started <= 0 )
      v12 = started;
    v20 = v12;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v29 = (unsigned int *)&v20;
      v30 = 4LL;
      TlgWrite(v10, &unk_180112BD3, (LPCGUID)0x10000, v11, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      v12 = v20;
    }
    if ( v12 < 0 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v12,
        3u,
        L"Failed to start ETW tracing session for Shutdown logger.");
      v13 = wil::verify_hresult<long>(v20);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        469LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)v13);
    }
    Microsoft::Diagnostics::CScenarioManager::GetForwarders((__int64)qword_1801436D0, &pData);
    v15 = pData;
    v16 = pData;
    v17 = v28;
    v18 = v28;
    while ( v16 != v18 )
    {
      if ( *(_BYTE *)(*v16 + 8LL) == 1 )
      {
        (*(void (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *, _QWORD, ULONG64))(*(_QWORD *)this + 16LL))(
          this,
          *v16,
          TraceHandle[0]);
        v17 = v28;
        v15 = pData;
      }
      v16 += 2;
    }
    if ( v15 )
    {
      if ( v15 != v17 )
      {
        do
        {
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v15);
          v15 += 2;
        }
        while ( v15 != v17 );
        v15 = pData;
      }
      operator delete(v15);
    }
    if ( v24 >= 8 )
      operator delete(v22[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v20 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)(unsigned int)v20);
    return (unsigned int)v20;
  }
  return result;
}
