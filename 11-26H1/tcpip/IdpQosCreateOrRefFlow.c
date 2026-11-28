/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x140286D44
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x140287A70 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x140287DD8 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x140288874 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x140286AD4 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x140287274 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(char *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+18h] BYREF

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
        v7 = -*(_QWORD *)(Buf1 + 20);
      if ( !v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v9);
    if ( Flow )
      WfpReportError(Flow, "IdpQosCreateOrRefFlow");
  }
  return Flow;
}
