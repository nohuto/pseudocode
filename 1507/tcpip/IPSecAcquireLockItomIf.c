/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C0172C3C
 * Callers:
 *     IPSecAttemptOffload @ 0x1C0207384 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0208070 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0208868 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0208988 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C02089F8 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
