/*
 * XREFs of MiLockAllMemoryLists
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiIterateOverPartitions
 */

void MiLockAllMemoryLists()
{
  MiIterateOverPartitions((__int64)MiLockMemoryLists, 1LL);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2F000);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EE30);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EE20);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
}
