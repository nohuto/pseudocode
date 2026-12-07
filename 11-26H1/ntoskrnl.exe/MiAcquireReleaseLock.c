/*
 * XREFs of MiAcquireReleaseLock
 * Callers:
 *     MiLockMemoryLists
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiAcquireReleaseLock(__int64 a1, LONG *a2)
{
  if ( a1 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(a2);
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(a2);
  }
}
