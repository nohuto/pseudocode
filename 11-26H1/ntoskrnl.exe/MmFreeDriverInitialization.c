/*
 * XREFs of MmFreeDriverInitialization
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     MiAcquireLoadLockShared
 *     MiFreeDriverInitialization
 *     MiLockLoaderEntry
 *     MiUnlockLoaderEntry
 *     MmReleaseLoadLockShared
 */

void __noreturn MmFreeDriverInitialization()
{
  MiAcquireLoadLockShared();
}
