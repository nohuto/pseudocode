/*
 * XREFs of MiReleaseAddMemoryLocks
 * Callers:
 *     MiAddPhysicalMemory
 *     MiRemovePhysicalMemory
 *     MiReturnAddMemoryResources
 * Callees:
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryNestedExclusive
 */

_QWORD *__fastcall MiReleaseAddMemoryLocks(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 44) )
  {
    CurrentThread = KeGetCurrentThread();
    if ( *(ULONG_PTR **)(a1 + 48) != &MiSystemPartition )
    {
      MiUnlockDynamicMemoryNestedExclusive();
    }
    result = MiUnlockDynamicMemoryExclusive(*(_QWORD *)(a1 + 48), (__int64)CurrentThread);
    *(_BYTE *)(a1 + 44) = 0;
  }
  return result;
}
