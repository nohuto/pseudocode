/*
 * XREFs of MiUnlockDynamicMemoryExclusive
 * Callers:
 *     MiClearPartitionPageBitMap
 *     MiFreeUnusedPfnPages
 *     MiInitializeMirroring
 *     MiInsertPartitionPageNodes
 *     MiNodeZeroConductor
 *     MiRebuildPartitionMemoryBlock
 *     MiReleaseAddMemoryLocks
 *     MiReturnPartitionPagesToParent
 *     MiUpdatePartitionLargePfnBitMap
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockDynamicMemoryExclusive(__int64 a1, struct _KTHREAD *a2)
{
  ULONG_PTR v3; // rdi
  _QWORD *result; // rax

  v3 = a1 + 264;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 264));
  }
  KeAbPostRelease(v3);
  if ( a2->SpecialApcDisable++ == -1 )
  {
    result = &a2->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
