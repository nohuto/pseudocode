/*
 * XREFs of IdpQosSetFlowOnInboundPkt
 * Callers:
 *     IdpApplyQosOnPktList
 * Callees:
 *     IdpIsQosDisabled
 *     IdpQosLookupFlow
 *     WfpAcquireFastReadLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpQosSetFlowOnInboundPkt(__int64 a1, void *a2, void *a3)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // r8
  __int64 TickCount; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  _LOCK_STATE_EX v19; // [rsp+68h] [rbp+20h] BYREF

  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  LOBYTE(v6) = IdpIsQosDisabled((__int64)a2);
  if ( !v6 || (v8 = 0LL, v7) && (LOBYTE(v9) = IdpIsQosDisabled(v7), !v9) )
  {
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v19);
    if ( a3 && (v12 = IdpQosLookupFlow(a3)) != 0LL )
    {
      TickCount = WfpGetTickCount(v11, v10, v12);
      _InterlockedExchange64((volatile __int64 *)&v14[8], TickCount);
    }
    else
    {
      v14 = IdpQosLookupFlow(a2);
    }
    v15 = NetioAssociateQoSFlowWithNbl((__int64)v14[9].Linkage.Flink, a1);
    if ( v15 )
    {
      v17 = WfpReportSysErrorAsNtStatus(v16, "NetioAssociateQoSFlowWithNbl", v15);
      v8 = v17;
      if ( v17 )
      {
        WfpReportError(v17, "IdpQosSetPacerHandleOnInboundPkt");
      }
    }
    else
    {
      v8 = 0LL;
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v19);
    if ( v8 )
    {
      WfpReportError(v8, "IdpQosSetFlowOnInboundPkt");
    }
  }
  return v8;
}
