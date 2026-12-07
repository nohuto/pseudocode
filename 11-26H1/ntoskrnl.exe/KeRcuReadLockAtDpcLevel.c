/*
 * XREFs of KeRcuReadLockAtDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     KiRcuReadLock
 */

void KeRcuReadLockAtDpcLevel(void)
{
  __int64 v0; // rcx

  LOBYTE(v0) = 2;
  KiRcuReadLock(v0);
}
