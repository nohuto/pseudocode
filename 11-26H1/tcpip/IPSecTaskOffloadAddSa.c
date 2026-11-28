/*
 * XREFs of IPSecTaskOffloadAddSa @ 0x140273D80
 * Callers:
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecDeRefProviderContext @ 0x14012EEC4 (IPSecDeRefProviderContext.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecGetNlInterfaceForProvider @ 0x14019D180 (IPSecGetNlInterfaceForProvider.c)
 *     IPSecGetRefedProviderContext @ 0x1401A0AD4 (IPSecGetRefedProviderContext.c)
 *     WPP_SF_dds @ 0x1401A1150 (WPP_SF_dds.c)
 *     WPP_SF_dqq @ 0x1401A11F8 (WPP_SF_dqq.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     IPSecSetInterfaceProperty @ 0x140273D10 (IPSecSetInterfaceProperty.c)
 */

__int64 __fastcall IPSecTaskOffloadAddSa(
        PDEVICE_OBJECT a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int a6)
{
  _QWORD *v8; // r14
  __int64 v9; // r13
  __int64 v10; // rbp
  int v11; // edx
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
  PDEVICE_OBJECT v28; // rcx
  const char *v29; // rax
  PDEVICE_OBJECT v30; // rcx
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
      v11 = 41;
      goto LABEL_14;
    }
    if ( !v10 )
      goto LABEL_34;
    a1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids);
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
  v11 = 0;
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
        *a5 = v8[21];
        goto LABEL_23;
      }
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 152));
      v16 = IPSecGetNlInterfaceForProvider(v13, a2);
      v19 = IPSecSetInterfaceProperty(v17, v16, 0LL, -67042811, v18, (__int64)v8);
      if ( v19 >> 30 != 3 )
      {
        *(_QWORD *)(a2 + 144) = v8[23];
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 136));
        *a5 = v8[21];
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 152));
    }
    else
    {
      v24 = IPSecGetNlInterfaceForProvider(RefedProviderContext, a2);
      LOBYTE(v25) = 1;
      v19 = IPSecSetInterfaceProperty(v26, v24, v25, -66911739, v27, (__int64)v8);
      *a5 = v8[6];
    }
    v15 = v32;
LABEL_23:
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v29 = "TRUE";
      if ( !v15 )
        v29 = "FALSE";
      WPP_SF_dds(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, v20, v19, a4, v29);
    }
    if ( v19 )
      v14 = WfpReportSysErrorAsNtStatus((__int64)v28, (int)"IPSecSetInterfaceProperty", v19);
    IPSecDeRefProviderContext(v13, *(unsigned __int16 *)(v13 + 40));
    goto LABEL_39;
  }
LABEL_34:
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_dqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, a3, a6, v10, v9);
  }
  v14 = WfpReportSysErrorAsNtStatus((__int64)v30, (int)"IPSecTaskOffloadAddSa", -1073741823);
LABEL_39:
  if ( v14 )
    WfpReportErrorIPSec(v14, (int)"IPSecTaskOffloadAddSa", 644);
  return v14;
}
