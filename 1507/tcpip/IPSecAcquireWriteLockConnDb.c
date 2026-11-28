/*
 * XREFs of IPSecAcquireWriteLockConnDb @ 0x1C01FFEA0
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0172A10 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0172AC0 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
