/*
 * XREFs of ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x18008C1C0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003A1DC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18008D1E8 (-RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StartConsumingForwarder(
        TRACEHANDLE *this,
        struct Microsoft::Diagnostics::IForwarder *a2,
        TRACEHANDLE a3)
{
  TRACEHANDLE v3; // rbx
  Microsoft::Diagnostics::CETWConsumer *v5; // rsi
  __int64 result; // rax
  ULONG v7; // eax
  bool IsTestHookEnabled; // si
  const GUID *v9; // r9
  ULONGLONG v10; // rcx
  signed int v11; // eax
  const GUID *v12; // r9
  int v13; // ebx
  unsigned __int16 *v14; // rax
  unsigned int v15; // ebx
  UCHAR Level; // [rsp+40h] [rbp-158h] BYREF
  int v17; // [rsp+44h] [rbp-154h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-150h] BYREF
  unsigned int v19; // [rsp+4Ch] [rbp-14Ch] BYREF
  ULONGLONG MatchAllKeyword; // [rsp+50h] [rbp-148h] BYREF
  ULONGLONG MatchAnyKeyword[2]; // [rsp+58h] [rbp-140h] BYREF
  GUID ProviderId; // [rsp+68h] [rbp-130h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+78h] [rbp-120h] BYREF
  unsigned __int16 pData[4]; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-E0h]
  unsigned __int64 v26; // [rsp+C0h] [rbp-D8h]
  GUID *p_ProviderId; // [rsp+C8h] [rbp-D0h]
  __int64 v28; // [rsp+D0h] [rbp-C8h]
  _BYTE v29[32]; // [rsp+E0h] [rbp-B8h] BYREF
  GUID *v30; // [rsp+100h] [rbp-98h]
  __int64 v31; // [rsp+108h] [rbp-90h]
  ULONGLONG *v32; // [rsp+110h] [rbp-88h]
  __int64 v33; // [rsp+118h] [rbp-80h]
  ULONGLONG *p_MatchAllKeyword; // [rsp+120h] [rbp-78h]
  __int64 v35; // [rsp+128h] [rbp-70h]
  UCHAR *p_Level; // [rsp+130h] [rbp-68h]
  __int64 v37; // [rsp+138h] [rbp-60h]
  unsigned int *v38; // [rsp+140h] [rbp-58h]
  __int64 v39; // [rsp+148h] [rbp-50h]
  ULONG *p_EnableProperty; // [rsp+150h] [rbp-48h]
  __int64 v41; // [rsp+158h] [rbp-40h]
  int *v42; // [rsp+160h] [rbp-38h]
  __int64 v43; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  MatchAnyKeyword[1] = -2LL;
  v3 = a3;
  v5 = (Microsoft::Diagnostics::CETWConsumer *)this;
  try
  {
    if ( !a3 )
      v3 = this[1];
    if ( *((_BYTE *)a2 + 8) != 1 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x485,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    if ( !v3 )
      return 0LL;
    ProviderId = (GUID)*((_OWORD *)a2 + 4);
    if ( *((_BYTE *)a2 + 56) )
    {
      Microsoft::Diagnostics::CScenarioManager::RemoveDisabledTelemetryProvider(qword_1801436D0, &ProviderId);
      Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders((__int64)qword_1801436D0, (__int64)pData);
      (*(void (__fastcall **)(Microsoft::Diagnostics::CETWConsumer *, unsigned __int16 *))(*(_QWORD *)v5 + 64LL))(
        v5,
        pData);
      this = *(TRACEHANDLE **)pData;
      if ( *(_QWORD *)pData )
        operator delete(*(void **)pData);
      return 0LL;
    }
    MatchAnyKeyword[0] = *((_QWORD *)a2 + 10);
    MatchAllKeyword = 0LL;
    Level = *((_BYTE *)a2 + 96);
    v19 = 0;
    Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
      (const unsigned __int16 *)&psz.Data4[4],
      L"EnableKeywordsAll",
      &v19);
    if ( v19 )
      MatchAllKeyword = *((_QWORD *)a2 + 11);
    memset_0(&EnableParameters, 0, sizeof(EnableParameters));
    EnableParameters.Version = 2;
    v7 = 897;
    EnableParameters.EnableProperty = 897;
    if ( *((_BYTE *)a2 + 57) )
    {
      v26 = 7LL;
      v25 = 0LL;
      pData[0] = 0;
      std::wstring::assign((void **)pData, (char *)L"DisableProviderGroups", 0x15uLL);
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(pData);
      if ( v26 >= 8 )
        operator delete(*(void **)pData);
      if ( IsTestHookEnabled )
      {
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x10000) != 0
          && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
        {
          p_ProviderId = &ProviderId;
          v28 = 16LL;
          TlgWrite((TraceLoggingHProvider)this, &unk_180112A08, (LPCGUID)4, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        return 0LL;
      }
      EnableParameters.EnableProperty = 945;
      v10 = MatchAnyKeyword[0];
    }
    else
    {
      v10 = MatchAnyKeyword[0];
      if ( MatchAnyKeyword[0] )
        v7 = 913;
      EnableParameters.EnableProperty = v7;
    }
    v11 = EnableTraceEx2(v3, &ProviderId, 1u, Level, v10, MatchAllKeyword, 0, &EnableParameters);
    v13 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      v13 = v11;
    v17 = v13;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v30 = &ProviderId;
      v31 = 16LL;
      v32 = MatchAnyKeyword;
      v33 = 8LL;
      p_MatchAllKeyword = &MatchAllKeyword;
      v35 = 8LL;
      p_Level = &Level;
      v37 = 1LL;
      v18 = *((unsigned __int8 *)a2 + 57);
      v38 = &v18;
      v39 = 4LL;
      p_EnableProperty = &EnableParameters.EnableProperty;
      v41 = 4LL;
      v42 = &v17;
      v43 = 4LL;
      TlgWrite((TraceLoggingHProvider)this, &unk_18011298E, (LPCGUID)4, v12, 9u, (EVENT_DATA_DESCRIPTOR *)v29);
      v13 = v17;
    }
    if ( v13 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::Utils::StringFromGUID((void **)pData, &ProviderId);
      v14 = pData;
      if ( v26 >= 8 )
        v14 = *(unsigned __int16 **)pData;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v17,
        3u,
        L"Failed to enable ETW provider: %s",
        v14);
      if ( v26 >= 8 )
        operator delete(*(void **)pData);
      v15 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4FB,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
          (const char *)(unsigned int)v17);
      result = v15;
    }
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException((wil *)this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x500,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)v18);
    return v18;
  }
  return result;
}
