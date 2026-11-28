/*
 * XREFs of IPSecAddOutboundSaHndlr @ 0x1C02092CC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C018EBA8 (WfpTraceEnterFunction.c)
 *     IPSecRefOffloadParams @ 0x1C01F2144 (IPSecRefOffloadParams.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x1C01F4B44 (IPSecDeterminePolicyChangeNotification.c)
 *     IPsecDrainPendedPktQueue @ 0x1C01F7628 (IPsecDrainPendedPktQueue.c)
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecDeRefSa @ 0x1C01FDAA4 (IPSecDeRefSa.c)
 *     IPSecTraceSa @ 0x1C01FEF20 (IPSecTraceSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C02026C8 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x1C0209B18 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C020BC00 (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x1C020BC3C (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C020BE04 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rdi
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v17; // [rsp+80h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  WfpTraceEnterFunction("IPSecAddOutboundSaHndlr");
  v7 = IPSecCheckMethodBufferedInputParam(a1, 192LL);
  if ( !v7 )
  {
    v8 = IPSecUnmarshallIPSEC_SA(a2, a1, &v16);
    v3 = v16;
    v7 = v8;
    if ( !v8 )
    {
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v17);
      v9 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v18);
      v10 = v18;
      v7 = v9;
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
        }
      }
      else
      {
        IPSecRefOffloadParams(23LL, v18);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
        }
        IPSecTraceSa((__int64)v10);
        v11 = IPSecAddOutboundSa((__int64)v3, (__int64)v10, (__int64)&v14, (__int64 *)&v15);
        v4 = v14;
        v7 = v11;
        v5 = v15;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v17);
      if ( !v7 )
      {
        IPSecDeterminePolicyChangeNotification((__int64)v5, (__int64)v4);
        IPsecDrainPendedPktQueue(0, (__int64)v10);
      }
      if ( v10 )
        IPSecDeRefSa(v12, &v18);
      if ( v4 )
        IPSecDeRefSa(v12, &v14);
      if ( v5 )
        IPSecDeRefSa(v12, &v15);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
        }
        IPSecTraceIPSecSa(v3);
      }
    }
    if ( v3 )
    {
      IPsecFreePickledMemory(v3[4]);
      IPsecFreePickledMemory(v3[8]);
    }
  }
  IPsecFreePickledMemory(v3);
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecAddOutboundSaHndlr");
  return v7;
}
