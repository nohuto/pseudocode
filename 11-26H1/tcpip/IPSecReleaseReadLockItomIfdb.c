/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1400AE750
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x14026C7B8 (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gItomIfdbLock, a1);
}
