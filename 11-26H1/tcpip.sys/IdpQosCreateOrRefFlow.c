/*
 * XREFs of IdpQosCreateOrRefFlow
 * Callers:
 *     IdpCalloutNotifyV4
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpProcessOutboundUdpPacket
 * Callees:
 *     IdpIsQosDisabled
 *     IdpQosCreateFlow
 *     IdpQosLookupFlow
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 */

__int64 __fastcall IdpQosCreateOrRefFlow(char *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  int v5; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  __int64 v7; // rdx
  _LOCK_STATE_EX v9; // [rsp+50h] [rbp+18h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  Flow = 0LL;
  LOBYTE(v5) = IdpIsQosDisabled((__int64)Buf1);
  if ( !v5 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    v6 = IdpQosLookupFlow(Buf1);
    if ( v6 )
    {
      v7 = -*(_QWORD *)(Buf1 + 12);
      if ( !*(_QWORD *)(Buf1 + 12) )
      {
        v7 = -*(_QWORD *)(Buf1 + 20);
      }
      if ( !v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v6[8].Linkage.Blink + 1);
      }
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    if ( Flow )
    {
      WfpReportError(Flow, "IdpQosCreateOrRefFlow");
    }
  }
  return Flow;
}
