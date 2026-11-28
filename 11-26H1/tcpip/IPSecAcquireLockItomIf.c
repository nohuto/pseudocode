/*
 * XREFs of IPSecAcquireLockItomIf @ 0x140131B8C
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPsecRemoveFromSaList @ 0x1402680BC (IPsecRemoveFromSaList.c)
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x140271328 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecRebalanceOffloadedSas @ 0x140271C80 (IPSecRebalanceOffloadedSas.c)
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
