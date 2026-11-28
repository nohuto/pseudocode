/*
 * XREFs of IPSecQuerySaPropertiesHndlr @ 0x140272D6C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecGetAssociatedOutboundSa @ 0x140269348 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x140275E0C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecLookupInboundSaBySPI @ 0x140277B68 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x140281E44 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 AssociatedOutboundSa; // rax
  struct _LOCK_STATE_EX v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF

  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  v14[0] = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v9 )
    goto LABEL_12;
  v9 = IPSecCheckMethodBufferedOutputParam(a2, 32LL);
  if ( v9 )
    goto LABEL_12;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v13);
  v9 = IPSecLookupInboundSaBySPI(*a3, v14);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
    }
  }
  else
  {
    v10 = v14[0];
    *(_OWORD *)a4 = 0LL;
    *(_OWORD *)(a4 + 16) = 0LL;
    *(_QWORD *)a4 = *(_QWORD *)(v10 + 416);
    *(_DWORD *)(a4 + 8) = *(_DWORD *)(v10 + 424);
    *(_BYTE *)(a4 + 12) = *(_DWORD *)(v10 + 868) == 2;
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(v10);
    if ( AssociatedOutboundSa )
    {
      *(_QWORD *)(a4 + 16) = *(_QWORD *)(AssociatedOutboundSa + 416);
      *(_DWORD *)(a4 + 24) = *(_DWORD *)(AssociatedOutboundSa + 424);
      *(_BYTE *)(a4 + 28) = *(_DWORD *)(AssociatedOutboundSa + 868) == 2;
    }
    *a5 = 32;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
  if ( v9 )
LABEL_12:
    WfpReportErrorIPSec(v9, (int)"IPSecQuerySaPropertiesHndlr", 563);
  return v9;
}
