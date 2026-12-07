/*
 * XREFs of MiAcquireLoadLockShared
 * Callers:
 *     MiSplitDriverPage
 *     MmFreeDriverInitialization
 * Callees:
 *     MiAcquireLoadLock
 */

void __noreturn MiAcquireLoadLockShared()
{
  MiAcquireLoadLock(0);
}
