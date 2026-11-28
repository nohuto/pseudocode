/*
 * XREFs of ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C
 * Callers:
 *     ?StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180088F50 (-StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Get@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEBAPEAXXZ @ 0x180005380 (-Get@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEBAPE.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x1800054F8 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x180016DA4 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ??$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@0@$$QEAV_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@Z @ 0x180018C2C (--$ScopeExit@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_c3c56.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001CCE0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800293D4 (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     _lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator() @ 0x18008983C (_lambda_c3c56865c15f372e3bcc21ef276bc06b_--operator().c)
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089954 (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9DF4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::CETWConsumer *this)
{
  unsigned int v2; // edx
  bool v3; // r8
  int v4; // eax
  signed int v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v9; // edx
  void *v10; // rax
  unsigned int v11; // eax
  signed int started; // eax
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // edx
  void *v17; // rax
  unsigned int v18; // eax
  const GUID *v19; // r8
  const GUID *v20; // r9
  TRACEHANDLE v21; // r14
  const struct _TlgProvider_t *v22; // rcx
  DWORD v23; // eax
  signed int LastError; // eax
  unsigned __int64 v25; // rcx
  int v26; // edx
  signed int v27; // eax
  unsigned int v28; // eax
  Microsoft::Diagnostics::CETWConsumer *v29; // rcx
  int v30; // eax
  HANDLE Thread; // rax
  const char *v32; // r9
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  const GUID *v35; // r9
  const void *v36; // rdx
  signed int v37; // eax
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  int v41; // edx
  unsigned int v42; // eax
  void *v43; // rcx
  signed int v44; // eax
  unsigned __int64 v45; // rcx
  wil *v46; // rcx
  __int64 result; // rax
  int v48; // [rsp+40h] [rbp-948h] BYREF
  unsigned int v49; // [rsp+44h] [rbp-944h] BYREF
  ULONG64 HandleArray; // [rsp+48h] [rbp-940h] BYREF
  unsigned int v51; // [rsp+50h] [rbp-938h] BYREF
  unsigned int v52; // [rsp+54h] [rbp-934h] BYREF
  unsigned int v53; // [rsp+58h] [rbp-930h] BYREF
  void **v54; // [rsp+60h] [rbp-928h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-920h]
  _QWORD v56[2]; // [rsp+70h] [rbp-918h] BYREF
  char v57; // [rsp+80h] [rbp-908h]
  __int64 v58; // [rsp+88h] [rbp-900h] BYREF
  char v59; // [rsp+90h] [rbp-8F8h]
  __int64 v60; // [rsp+98h] [rbp-8F0h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-8E8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+260h] [rbp-728h] BYREF
  unsigned __int16 v63[264]; // [rsp+4E0h] [rbp-4A8h] BYREF
  unsigned int v64[8]; // [rsp+6F0h] [rbp-298h] BYREF
  int *v65; // [rsp+710h] [rbp-278h]
  __int64 v66; // [rsp+718h] [rbp-270h]
  _BYTE pData[16]; // [rsp+720h] [rbp-268h] BYREF
  char v68; // [rsp+730h] [rbp-258h]
  int *v69; // [rsp+740h] [rbp-248h]
  __int64 v70; // [rsp+748h] [rbp-240h]
  char v71[528]; // [rsp+750h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+988h] [rbp+0h]

  v60 = -2LL;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
      (__int64)&gs_lifetimeManager,
      (unsigned int *)&HandleArray,
      0);
    v56[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v56[1] = 0LL;
    v57 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
      (Microsoft::Diagnostics::CThreadPrivilegeManager *)v56,
      v2,
      v3);
    Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(qword_180143758);
    *((_DWORD *)qword_180143758 + 34) = 0;
    memset_0(&Properties, 0, 0x488uLL);
    Properties.Wnode.BufferSize = 1160;
    Properties.Wnode.Flags = 0x20000;
    Properties.LogFileMode = 256;
    Properties.LoggerNameOffset = 640;
    if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(6u, 2u) )
      Properties.LogFileMode |= 0x8000000u;
    v52 = 300;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
      L"LoggerFlushTime",
      &v52);
    Properties.FlushTimer = v52;
    v51 = 1;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
      L"UseMsFlushTimer",
      &v51);
    if ( v51 )
      Properties.LogFileMode |= 0x10u;
    v53 = 4;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
      L"MinBuffers",
      &v53);
    Properties.MinimumBuffers = v53;
    v49 = 6;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
      L"MaxBuffers",
      &v49);
    Properties.MaximumBuffers = v49;
    v64[0] = 64;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
      L"BufferSizeKb",
      v64);
    Properties.BufferSize = v64[0];
    v4 = StringCchCopyW((char *)v63, 260LL, (char *)L"DiagTrackETWLogger");
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        126LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v4);
    v5 = StopTraceW(0LL, L"Diagtrack-Listener", &Properties);
    v9 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      v9 = v5;
    v48 = v9;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v69 = &v48;
      v70 = 4LL;
      TlgWrite(v6, &unk_180112C92, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v9 = v48;
    }
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147020695 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v9,
        3u,
        L"Failed to stop ETW tracing session (before starting a fresh session)");
      v10 = (void *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Get((__int64)this + 32);
      SetEvent(v10);
      v11 = wil::verify_hresult<long>(v48);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        179LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)v11);
    }
    started = StartTraceW((PTRACEHANDLE)this + 1, L"Diagtrack-Listener", &Properties);
    v16 = (unsigned __int16)started | 0x80070000;
    if ( started <= 0 )
      v16 = started;
    v48 = v16;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v69 = &v48;
      v70 = 4LL;
      TlgWrite(v13, &unk_180112DEF, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v16 = v48;
    }
    if ( v16 < 0 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v16,
        3u,
        L"Failed to start ETW tracing session");
      v17 = (void *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Get((__int64)this + 32);
      SetEvent(v17);
      v18 = wil::verify_hresult<long>(v48);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        206LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)v18);
    }
    *(_QWORD *)v64 = this;
    *(_QWORD *)&v64[2] = &Properties;
    wil::ScopeExit<_lambda_c3c56865c15f372e3bcc21ef276bc06b_>((__int64)pData, (__int128 *)v64);
    memset_0(&Logfile, 0, sizeof(Logfile));
    StringCchCopyW(v71, 260LL, (char *)L"Diagtrack-Listener");
    Logfile.LoggerName = (LPWSTR)v71;
    Logfile.LogFileMode = 268435712;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticRealTimeEtwEventCallback;
    Logfile.Context = this;
    v21 = OpenTraceW(&Logfile);
    v22 = (const struct _TlgProvider_t *)*((_QWORD *)this + 3);
    if ( (const struct _TlgProvider_t *)v21 != v22 )
    {
      if ( v22 != (const struct _TlgProvider_t *)-1LL )
      {
        v23 = CloseTrace((TRACEHANDLE)v22);
        if ( v23 && v23 != 7007 )
        {
          SetLastError(v23);
          LastError = GetLastError();
          v25 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v25 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v25);
          __debugbreak();
        }
        *((_QWORD *)this + 3) = -1LL;
      }
      *((_QWORD *)this + 3) = v21;
    }
    if ( *((_QWORD *)this + 3) == -1LL )
    {
      v27 = GetLastError();
      v26 = (unsigned __int16)v27 | 0x80070000;
      if ( v27 <= 0 )
        v26 = v27;
    }
    else
    {
      v26 = 0;
    }
    v48 = v26;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v65 = &v48;
      v66 = 4LL;
      TlgWrite(v22, &unk_180112DB6, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v64);
      v26 = v48;
    }
    if ( v26 < 0 )
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v26,
        3u,
        L"Failed to open ETW trace");
      v28 = wil::verify_hresult<long>(v48);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        271LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)v28);
    }
    SetEvent(*((HANDLE *)this + 5));
    WaitForSingleObject(*((HANDLE *)qword_1801436D0 + 13), 0xFFFFFFFF);
    v30 = Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(v29);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v30);
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc,
               this,
               0,
               0LL);
    if ( !Thread )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x11C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        v32);
    v54 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    hObject = Thread;
    *(_QWORD *)v64 = &v54;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v58, v64);
    if ( !HIBYTE(word_1801437A7) )
    {
      if ( (HandleArray & 1) == 0 )
      {
        v33 = (const struct _TlgProvider_t *)((unsigned int)HandleArray >> 3);
        if ( (HandleArray & 8) == 0 && (HandleArray & 0x10) == 0 )
        {
          if ( (unsigned int)dword_180143610 <= 4
            || (qword_180143620 & 0x10000) == 0
            || (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) != hProvider )
          {
            goto LABEL_69;
          }
          v36 = &unk_180112D41;
LABEL_68:
          TlgWrite(v33, v36, v34, v35, 2u, (EVENT_DATA_DESCRIPTOR *)v64);
LABEL_69:
          if ( v59 )
          {
            v43 = *(void **)(v58 + 8);
            if ( v43 )
              WaitForSingleObject(v43, 0xFFFFFFFF);
          }
          v54 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          if ( hObject )
          {
            if ( !CloseHandle(hObject) )
            {
              v44 = GetLastError();
              v45 = (unsigned __int16)v44 | 0x80070000;
              if ( v44 <= 0 )
                v45 = (unsigned int)v44;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v45);
              __debugbreak();
            }
            hObject = 0LL;
          }
          if ( v68 )
          {
            v68 = 0;
            lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator()(pData);
          }
          Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)v56);
          return 0LL;
        }
      }
      HandleArray = *((_QWORD *)this + 3);
      v37 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
      v41 = (unsigned __int16)v37 | 0x80070000;
      if ( v37 <= 0 )
        v41 = v37;
      v48 = v41;
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x10000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        v65 = &v48;
        v66 = 4LL;
        TlgWrite(v38, &unk_180112D82, v39, v40, 3u, (EVENT_DATA_DESCRIPTOR *)v64);
        v41 = v48;
      }
      if ( v41 >= 0 )
        goto LABEL_69;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v41,
        3u,
        L"Failed to process ETW trace");
      v42 = wil::verify_hresult<long>(v48);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        318LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)v42);
    }
    if ( (unsigned int)dword_180143610 <= 4
      || (qword_180143620 & 0x10000) == 0
      || (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) != hProvider )
    {
      goto LABEL_69;
    }
    v36 = &unk_180112CFB;
    goto LABEL_68;
  }
  catch ( ... )
  {
    LODWORD(HandleArray) = wil::ResultFromCaughtException(v46);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)(unsigned int)HandleArray);
    return (unsigned int)HandleArray;
  }
  return result;
}
