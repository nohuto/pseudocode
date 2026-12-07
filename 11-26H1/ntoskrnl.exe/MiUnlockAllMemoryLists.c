/*
 * XREFs of MiUnlockAllMemoryLists
 * Callers:
 *     MiMirrorComplete
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIterateOverPartitions
 */

__int64 MiUnlockAllMemoryLists()
{
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EE20);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EE30);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
  return MiIterateOverPartitions((__int64)MiLockMemoryLists, 0LL);
}
