/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x140131108
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x14026C7B8 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gItomIfdbLock, a1);
}
