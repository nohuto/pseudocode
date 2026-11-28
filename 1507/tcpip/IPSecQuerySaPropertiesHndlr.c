/*
 * XREFs of IPSecQuerySaPropertiesHndlr @ 0x1C0209740
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C018EBA8 (WfpTraceEnterFunction.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C01FE428 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0202720 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C020BE04 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C020BE44 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(unsigned int a1, unsigned int a2, int *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 AssociatedOutboundSa; // rax
  struct _LOCK_STATE_EX v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction("IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v9 )
    goto LABEL_12;
  v9 = IPSecCheckMethodBufferedOutputParam(a2, 32LL);
  if ( v9 )
    goto LABEL_12;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v13);
  v9 = IPSecLookupInboundSaBySPI(*a3, &v14);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
    }
  }
  else
  {
    memset(a4, 0, 0x20uLL);
    v10 = v14;
    *a4 = *(_QWORD *)(v14 + 376);
    *((_DWORD *)a4 + 2) = *(_DWORD *)(v10 + 384);
    *((_BYTE *)a4 + 12) = *(_DWORD *)(v10 + 828) == 2;
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(v10);
    if ( AssociatedOutboundSa )
    {
      a4[2] = *(_QWORD *)(AssociatedOutboundSa + 376);
      *((_DWORD *)a4 + 6) = *(_DWORD *)(AssociatedOutboundSa + 384);
      *((_BYTE *)a4 + 28) = *(_DWORD *)(AssociatedOutboundSa + 828) == 2;
    }
    *a5 = 32;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
  if ( v9 )
LABEL_12:
    WfpReportErrorIPSec(v9, "IPSecQuerySaPropertiesHndlr");
  return v9;
}
