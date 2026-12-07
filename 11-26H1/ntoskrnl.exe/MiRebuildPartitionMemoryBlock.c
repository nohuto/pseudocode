/*
 * XREFs of MiRebuildPartitionMemoryBlock
 * Callers:
 *     MiGetPhysicalMemoryRanges
 * Callees:
 *     MiLockDynamicMemoryExclusive
 *     MiMakePartitionMemoryBlock
 *     MiUnlockDynamicMemoryExclusive
 */

_BOOL8 __fastcall MiRebuildPartitionMemoryBlock(ULONG_PTR *a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  BOOL v3; // edi

  CurrentThread = KeGetCurrentThread();
  v3 = 1;
  MiLockDynamicMemoryExclusive((__int64)a1, (__int64)CurrentThread);
  if ( a1[2786] )
  {
    if ( !a1[10] )
    {
      MiMakePartitionMemoryBlock(a1);
      if ( a1[2786] )
      {
        v3 = a1[10] != 0;
      }
    }
  }
  MiUnlockDynamicMemoryExclusive((__int64)a1, (__int64)CurrentThread);
  return v3;
}
