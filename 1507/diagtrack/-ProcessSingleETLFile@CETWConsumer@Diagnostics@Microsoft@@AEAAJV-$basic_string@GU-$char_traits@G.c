/*
 * XREFs of ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008BC0C
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0ff977aaa4688536cccf6fa4fd6009c1_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18008D0A0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_0ff977aaa4688536cccf6fa4fd6009c1_@@$0A@@std@@V-.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DFE0 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(_QWORD *a1, __int64 a2)
{
  WCHAR *v4; // rax
  TRACEHANDLE v5; // rsi
  TRACEHANDLE v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // edx
  signed int LastError; // eax
  const WCHAR *v12; // rcx
  const char *v13; // r9
  unsigned int v14; // r15d
  DWORD v15; // eax
  signed int v16; // eax
  unsigned __int64 v17; // rcx
  _WORD *v19; // rax
  const WCHAR *v20; // rcx
  signed int v21; // eax
  const GUID *v22; // r8
  const GUID *v23; // r9
  unsigned __int64 v24; // rcx
  DWORD v25; // eax
  signed int v26; // eax
  unsigned __int64 v27; // rcx
  const WCHAR *v28; // rcx
  const char *v29; // r9
  unsigned int v30; // r15d
  int v31; // [rsp+40h] [rbp-278h] BYREF
  int v32; // [rsp+44h] [rbp-274h] BYREF
  ULONG64 v33[2]; // [rsp+48h] [rbp-270h] BYREF
  __int64 v34; // [rsp+58h] [rbp-260h]
  __int64 v35; // [rsp+60h] [rbp-258h]
  __int64 v36; // [rsp+68h] [rbp-250h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+70h] [rbp-248h] BYREF
  void *Src[2]; // [rsp+230h] [rbp-88h] BYREF
  __int64 v39; // [rsp+240h] [rbp-78h]
  unsigned __int64 v40; // [rsp+248h] [rbp-70h]
  _BYTE pData[32]; // [rsp+250h] [rbp-68h] BYREF
  int *v42; // [rsp+270h] [rbp-48h]
  __int64 v43; // [rsp+278h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v35 = -2LL;
  v36 = a2;
  memset_0(&Logfile, 0, sizeof(Logfile));
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v4 = (WCHAR *)a2;
  else
    v4 = *(WCHAR **)a2;
  Logfile.LogFileName = v4;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticEtlEtwEventCallback;
  Logfile.LogFileMode = 0x10000000;
  Logfile.Context = a1;
  v33[1] = (ULONG64)&Microsoft::WRL::Wrappers::HandleT<ProcessTraceHandleTraits>::`vftable';
  v5 = -1LL;
  v34 = -1LL;
  v6 = OpenTraceW(&Logfile);
  if ( v6 == -1LL )
  {
    LastError = GetLastError();
    v10 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v10 = LastError;
    v32 = v10;
  }
  else
  {
    v5 = v6;
    v34 = v6;
    v10 = 0;
    v32 = 0;
  }
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    v42 = &v32;
    v43 = 4LL;
    TlgWrite(v7, &unk_180112A44, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v10 = v32;
  }
  if ( v10 >= 0 )
  {
    a1[33] = 0LL;
    if ( a1[34] < 8uLL )
      v19 = a1 + 31;
    else
      v19 = (_WORD *)a1[31];
    *v19 = 0;
    v40 = 7LL;
    v39 = 0LL;
    LOWORD(Src[0]) = 0;
    std::wstring::assign(Src, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::append(Src, L":$ETLUNIQUECVDATA");
    v20 = (const WCHAR *)Src;
    if ( v40 >= 8 )
      v20 = (const WCHAR *)Src[0];
    Microsoft::Diagnostics::Utils::ReadStringFromFile(v20);
    v33[0] = v5;
    v21 = ProcessTrace(v33, 1u, 0LL, 0LL);
    v24 = (unsigned __int16)v21 | 0x80070000;
    if ( v21 <= 0 )
      v24 = (unsigned int)v21;
    v31 = v24;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v42 = &v31;
      v43 = 4LL;
      TlgWrite((TraceLoggingHProvider)v24, &unk_180112D82, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v5 != -1LL )
    {
      v25 = CloseTrace(v5);
      if ( v25 )
      {
        if ( v25 != 7007 )
        {
          SetLastError(v25);
          v26 = GetLastError();
          v27 = (unsigned __int16)v26 | 0x80070000;
          if ( v26 <= 0 )
            v27 = (unsigned int)v26;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v27);
          __debugbreak();
        }
      }
    }
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v28 = (const WCHAR *)a2;
    else
      v28 = *(const WCHAR **)a2;
    if ( !DeleteFileW(v28) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x457,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        v29);
    v30 = v31;
    if ( v31 >= 0 )
    {
      if ( v40 >= 8 )
        operator delete(Src[0]);
      v40 = 7LL;
      v39 = 0LL;
      LOWORD(Src[0]) = 0;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        operator delete(*(void **)a2);
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x458,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v31);
      if ( v40 >= 8 )
        operator delete(Src[0]);
      v40 = 7LL;
      v39 = 0LL;
      LOWORD(Src[0]) = 0;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        operator delete(*(void **)a2);
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      return v30;
    }
  }
  else
  {
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0,
      0x1F4u,
      v10,
      3u,
      L"Failed to open ETW trace while processing etl file.");
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v12 = (const WCHAR *)a2;
    else
      v12 = *(const WCHAR **)a2;
    if ( !DeleteFileW(v12) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x43F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        v13);
    v14 = v32;
    if ( v32 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x440,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v32);
    if ( v5 != -1LL )
    {
      v15 = CloseTrace(v5);
      if ( v15 )
      {
        if ( v15 != 7007 )
        {
          SetLastError(v15);
          v16 = GetLastError();
          v17 = (unsigned __int16)v16 | 0x80070000;
          if ( v16 <= 0 )
            v17 = (unsigned int)v16;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v17);
        }
      }
    }
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      operator delete(*(void **)a2);
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    return v14;
  }
}
