/*
 * XREFs of ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x18008C660
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003A1DC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder(
        __int64 this,
        struct Microsoft::Diagnostics::IForwarder *a2)
{
  TRACEHANDLE *v3; // rdi
  __int64 result; // rax
  Microsoft::Diagnostics::CScenarioManager *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v7; // r8
  ULONG EnableProperty; // eax
  signed int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  unsigned int v11; // edx
  void **v12; // rax
  unsigned int v13; // ebx
  char *v14[3]; // [rsp+40h] [rbp-B8h] BYREF
  char v15; // [rsp+58h] [rbp-A0h]
  GUID ProviderId; // [rsp+60h] [rbp-98h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-88h] BYREF
  void *pData[3]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+B8h] [rbp-40h]
  GUID *p_ProviderId; // [rsp+C0h] [rbp-38h]
  int v21; // [rsp+C8h] [rbp-30h]
  int v22; // [rsp+CCh] [rbp-2Ch]
  char **v23; // [rsp+D0h] [rbp-28h]
  int v24; // [rsp+D8h] [rbp-20h]
  int v25; // [rsp+DCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v14[1] = (char *)-2LL;
  v3 = (TRACEHANDLE *)this;
  try
  {
    if ( *((_BYTE *)a2 + 8) != 1 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x510,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( !*(_QWORD *)(this + 8) )
      return 0LL;
    ProviderId = (GUID)*((_OWORD *)a2 + 4);
    if ( *((_BYTE *)a2 + 56) )
    {
      v5 = qword_1801436D0;
      v6 = (_RTL_CRITICAL_SECTION *)((char *)qword_1801436D0 + 376);
      v14[2] = (char *)qword_1801436D0 + 376;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_1801436D0 + 376));
      v15 = 1;
      LOBYTE(v5) = *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
                                (__int64 ***)v5 + 52,
                                (__int64)pData,
                                v7,
                                &ProviderId)
                            + 8);
      LeaveCriticalSection(v6);
      if ( (_BYTE)v5 )
      {
        Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders(
          (__int64)qword_1801436D0,
          (__int64)pData);
        (*(void (__fastcall **)(TRACEHANDLE *, void **))(*v3 + 64))(v3, pData);
        this = (__int64)pData[0];
        if ( pData[0] )
          operator delete(pData[0]);
      }
      return 0LL;
    }
    memset_0(&EnableParameters, 0, sizeof(EnableParameters));
    EnableParameters.Version = 2;
    EnableProperty = EnableParameters.EnableProperty;
    if ( *((_BYTE *)a2 + 57) )
      EnableProperty = 32;
    EnableParameters.EnableProperty = EnableProperty;
    v9 = EnableTraceEx2(v3[1], &ProviderId, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
    v11 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 <= 0 )
      v11 = v9;
    LODWORD(v14[0]) = v11;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      p_ProviderId = &ProviderId;
      v21 = 16;
      v22 = 0;
      v23 = v14;
      v24 = 4;
      v25 = 0;
      TlgWrite(v10, &unk_18011294D, (LPCGUID)0x10000, (LPCGUID)4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      v11 = (unsigned int)v14[0];
    }
    this = 0x80000000LL;
    if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147023728 )
      return 0LL;
    Microsoft::Diagnostics::Utils::StringFromGUID(pData, &ProviderId);
    v12 = pData;
    if ( v19 >= 8 )
      v12 = (void **)pData[0];
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0,
      0x1F4u,
      (unsigned int)v14[0],
      3u,
      L"Failed to disable ETW provider: %s",
      v12);
    v13 = (unsigned int)v14[0];
    if ( SLODWORD(v14[0]) < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x557,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)LODWORD(v14[0]));
    if ( v19 >= 8 )
      operator delete(pData[0]);
    result = v13;
  }
  catch ( ... )
  {
    LODWORD(v14[0]) = wil::ResultFromCaughtException((wil *)this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55D,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)LODWORD(v14[0]));
    return LODWORD(v14[0]);
  }
  return result;
}
