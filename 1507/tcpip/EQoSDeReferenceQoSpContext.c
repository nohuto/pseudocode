/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x1C00AB54C
 * Callers:
 *     EQoSDeleteQoSFlow @ 0x1C00AA74C (EQoSDeleteQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00AA804 (EQoSReferenceQoSFlow.c)
 *     EQoSCreateQoSFlow2 @ 0x1C00AB470 (EQoSCreateQoSFlow2.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1C015226C (EQoSCreateQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0152380 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C0152428 (EQoSQueryQoSFlowStatistics.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C01524F0 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C0152574 (EQoSUpdateQoSFlow2.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C01525E8 (EQoSValidateAndReferenceQoSFlow.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

void __fastcall EQoSDeReferenceQoSpContext(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 96), 0xFFFFFFFE) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    v3 = *(void **)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    RtlAcquireWriteLock(a1 + 104, &LockHandle);
    *(_QWORD *)(a1 + 88) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    NmrClientDetachProviderComplete(v3);
  }
}
