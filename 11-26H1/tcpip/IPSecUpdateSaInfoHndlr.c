/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x140273534
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     IPSecUpdateSaPair @ 0x14026828C (IPSecUpdateSaPair.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x140275E0C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecLookupInboundSaBySPI @ 0x140277B68 (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecUpdateSaInfoHndlr(unsigned int a1, unsigned int *a2)
{
  __int64 updated; // rbx
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecUpdateSaInfoHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 88LL);
  if ( updated )
    goto LABEL_5;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
  updated = IPSecLookupInboundSaBySPI(*a2, &v7);
  if ( !updated )
    updated = IPSecUpdateSaPair(v7, (__int128 *)(a2 + 2));
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  if ( updated )
LABEL_5:
    WfpReportErrorIPSec(updated, (int)"IPSecUpdateSaInfoHndlr", 645);
  return updated;
}
