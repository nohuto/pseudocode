/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C0172C58
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C01FCF1C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
