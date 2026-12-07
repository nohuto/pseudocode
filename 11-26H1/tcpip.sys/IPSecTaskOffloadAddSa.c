/*
 * XREFs of IPSecTaskOffloadAddSa
 * Callers:
 *     IPSecPlumbHw
 * Callees:
 *     IPSecDeRefProviderContext
 *     IPSecGetNlInterfaceForProvider
 *     IPSecGetRefedProviderContext
 *     IPSecSetInterfaceProperty
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 *     WPP_SF_dds
 *     WPP_SF_dqq
 */

__int64 __fastcall IPSecTaskOffloadAddSa(
        WPP_TRACE_CONTROL_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        LPCGUID *a5,
        unsigned int a6)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // r14
  __int64 v9; // r13
  __int64 v10; // rbp
  __int64 v11; // rdx
  __int64 RefedProviderContext; // rax
  __int64 v13; // rdi
  __int64 v14; // rbx
  char v15; // r13
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r8d
  unsigned int v19; // ebp
  __int64 v20; // r8
  __int64 NlInterfaceForProvider; // rax
  __int64 v22; // rcx
  int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // r9d
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  const char *v29; // rax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  char v32; // [rsp+90h] [rbp+18h]

  v32 = a3;
  v8 = a1;
  if ( !gInvalidVersionAddSaTelemFired )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("ipsec.dll", a4, 0, (__int64)"invalid offloadVersion");
    gInvalidVersionAddSaTelemFired = 1;
  }
  v9 = *(_QWORD *)(a2 + 72);
  v10 = *(_QWORD *)(a2 + 64);
  *a5 = 0LL;
  if ( a6 == 6 )
  {
    if ( v9 )
    {
      v11 = 41LL;
      goto LABEL_14;
    }
    if ( !v10 )
    {
      goto LABEL_34;
    }
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
    }
  }
  else if ( a6 != 4 || !v10 )
  {
    if ( !gInvalidParamAddSaTelemFired )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "ipsec.dll",
        a6,
        *(_QWORD *)(a2 + 64) != 0LL,
        (__int64)"invalid parameter");
      gInvalidParamAddSaTelemFired = 1;
    }
    goto LABEL_34;
  }
  v11 = 0LL;
LABEL_14:
  RefedProviderContext = IPSecGetRefedProviderContext((__int64)a1, v11);
  v13 = RefedProviderContext;
  if ( RefedProviderContext )
  {
    v14 = 0LL;
    if ( a4 == 1 )
    {
      v15 = v32;
      if ( !v32 )
      {
        NlInterfaceForProvider = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
        v19 = IPSecSetInterfaceProperty(v22, NlInterfaceForProvider, 0LL, -67042814, v23, (__int64)v8);
        *a5 = v8[2].ControlGuid;
        goto LABEL_23;
      }
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 152));
      v16 = IPSecGetNlInterfaceForProvider(v13, a2);
      v19 = IPSecSetInterfaceProperty(v17, v16, 0LL, -67042811, v18, (__int64)v8);
      if ( v19 >> 30 != 3 )
      {
        *(_QWORD *)(a2 + 144) = v8[2].Logger;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 136));
        *a5 = v8[2].ControlGuid;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 152));
    }
    else
    {
      v24 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      LOBYTE(v25) = 1;
      v19 = IPSecSetInterfaceProperty(v26, v24, v25, -66911739, v27, (__int64)v8);
      *a5 = *(LPCGUID *)&v8->ReservedFlags;
    }
    v15 = v32;
LABEL_23:
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      v29 = "TRUE";
      if ( !v15 )
      {
        v29 = "FALSE";
      }
      WPP_SF_dds(WPP_GLOBAL_Control->Logger, 0x13u, v20, v19, a4, v29);
    }
    if ( v19 )
    {
      v14 = WfpReportSysErrorAsNtStatus((__int64)v28, "IPSecSetInterfaceProperty", v19);
    }
    IPSecDeRefProviderContext(v13, *(unsigned __int16 *)(v13 + 40));
    goto LABEL_39;
  }
LABEL_34:
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_dqq(WPP_GLOBAL_Control->Logger, 0x12u, a3, a6, v10, v9);
  }
  v14 = WfpReportSysErrorAsNtStatus((__int64)v30, "IPSecTaskOffloadAddSa", -1073741823);
LABEL_39:
  if ( v14 )
  {
    WfpReportErrorIPSec(v14, "IPSecTaskOffloadAddSa", 644LL);
  }
  return v14;
}
