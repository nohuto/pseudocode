/*
 * XREFs of IPSecReleaseReadLockItomIfdb
 * Callers:
 *     IPSecDestroyItomIfdb
 *     IPSecFindAndRefUpInterface
 * Callees:
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecReleaseReadLockItomIfdb(_LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gItomIfdbLock, a1);
}
