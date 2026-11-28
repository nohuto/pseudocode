/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x1400B51D0
 * Callers:
 *     QimReplaceQoSFlowHandleNBL @ 0x1400B4EF0 (QimReplaceQoSFlowHandleNBL.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x140125100 (EQoSValidateAndReferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1401336DC (EQoSCreateQoSFlow.c)
 *     EQoSDeleteQoSFlow @ 0x140184C04 (EQoSDeleteQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x140184CE0 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x140184D78 (EQoSQueryQoSFlowStatistics.c)
 *     EQoSUpdateAppMarkingSetting @ 0x140184E44 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSpCreateQoSFlow @ 0x140185278 (EQoSpCreateQoSFlow.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 */

void __fastcall EQoSDeReferenceQoSpContext(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 96), 0xFFFFFFFE) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = *(void **)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    RtlAcquireWriteLock(a1 + 104, &LockHandle);
    *(_QWORD *)(a1 + 88) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    NmrClientDetachProviderComplete(v3);
  }
}
