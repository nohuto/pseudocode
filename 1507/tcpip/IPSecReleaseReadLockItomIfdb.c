/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C0172C8C
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C01FCF1C (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01FCFE8 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
