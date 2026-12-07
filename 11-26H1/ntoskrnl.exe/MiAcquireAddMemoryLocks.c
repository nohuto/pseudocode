/*
 * XREFs of MiAcquireAddMemoryLocks
 * Callers:
 *     MiAddPhysicalMemory
 *     MiRemovePhysicalMemory
 * Callees:
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 */

void __fastcall MiAcquireAddMemoryLocks(__int64 a1)
{
  *(_BYTE *)(a1 + 44) = 1;
  MiLockDynamicMemoryExclusive(*(_QWORD *)(a1 + 48), (__int64)KeGetCurrentThread());
  if ( *(ULONG_PTR **)(a1 + 48) != &MiSystemPartition )
  {
    MiLockDynamicMemoryNestedExclusive();
  }
}
