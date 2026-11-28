/*
 * XREFs of IdpQosSetFlowOnInboundPkt @ 0x1402872F8
 * Callers:
 *     IdpApplyQosOnPktList @ 0x140287594 (IdpApplyQosOnPktList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     IdpIsQosDisabled @ 0x140286AD4 (IdpIsQosDisabled.c)
 *     IdpQosLookupFlow @ 0x140287274 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosSetFlowOnInboundPkt(__int64 a1, void *a2, void *a3)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int64 TickCount; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _LOCK_STATE_EX v16; // [rsp+68h] [rbp+20h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  LOBYTE(v6) = IdpIsQosDisabled((__int64)a2);
  if ( !v6 || (v8 = 0LL, v7) && (LOBYTE(v9) = IdpIsQosDisabled(v7), !v9) )
  {
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v16);
    if ( a3 && IdpQosLookupFlow(a3) )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&v11[8], TickCount);
    }
    else
    {
      v11 = IdpQosLookupFlow(a2);
    }
    v12 = NetioAssociateQoSFlowWithNbl(v11[9].Linkage.Flink, a1);
    if ( v12 )
    {
      v14 = WfpReportSysErrorAsNtStatus(v13, (int)"NetioAssociateQoSFlowWithNbl", v12);
      v8 = v14;
      if ( v14 )
        WfpReportError(v14, "IdpQosSetPacerHandleOnInboundPkt");
    }
    else
    {
      v8 = 0LL;
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v16);
    if ( v8 )
      WfpReportError(v8, "IdpQosSetFlowOnInboundPkt");
  }
  return v8;
}
