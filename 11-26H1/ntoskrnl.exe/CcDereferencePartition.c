/*
 * XREFs of CcDereferencePartition
 * Callers:
 *     CcCanIWrite
 *     CcCoalescingCallBack
 *     CcDeferWrite
 *     CcDeletePartition
 *     CcForEachPartition
 *     CcFreeWorkQueueEntry
 *     CcGetDirtyPages
 *     CcIsThereDirtyData
 *     CcQueueLazyWriteScanThread
 *     CcReapPrivateVolumeCachemapWorkerThread
 *     CcZeroData
 * Callees:
 *     KeSetEvent
 */

char __fastcall CcDereferencePartition(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1296), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( !v2 )
  {
    return 0;
  }
  if ( v3 )
  {
    __fastfail(0xEu);
  }
  KeSetEvent((PRKEVENT)(a1 + 1328), 0, 0);
  return 1;
}
