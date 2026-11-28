/*
 * XREFs of IdpQosSetFlowOnInboundPkt @ 0x1C020D73C
 * Callers:
 *     IdpApplyQosOnPktList @ 0x1C020D9E0 (IdpApplyQosOnPktList.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C00B311C (WfpGetTickCount.c)
 *     IdpIsQosDisabled @ 0x1C020D040 (IdpIsQosDisabled.c)
 *     IdpQosLookupFlow @ 0x1C020D6D0 (IdpQosLookupFlow.c)
 *     IdpQosSetPacerHandleOnInboundPkt @ 0x1C020D80C (IdpQosSetPacerHandleOnInboundPkt.c)
 */

__int64 __fastcall IdpQosSetFlowOnInboundPkt(__int64 a1, void *a2, void *a3)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned __int64 TickCount; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // r8
  struct _LOCK_STATE_EX v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( !IdpIsQosDisabled((__int64)a2) || v7 && !IdpIsQosDisabled(v7) )
  {
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
    if ( a3 && IdpQosLookupFlow(a3) )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&v9[8], TickCount);
    }
    else
    {
      v9 = IdpQosLookupFlow(a2);
    }
    v6 = IdpQosSetPacerHandleOnInboundPkt(a1, v9[9].Linkage.Flink);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v11);
    if ( v6 )
      WfpReportError(v6, (int)"IdpQosSetFlowOnInboundPkt");
  }
  return v6;
}
