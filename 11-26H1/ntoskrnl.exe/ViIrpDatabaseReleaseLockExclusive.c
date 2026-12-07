/*
 * XREFs of ViIrpDatabaseReleaseLockExclusive
 * Callers:
 *     IovpCompleteRequest2
 *     VfIoFreeIrp
 *     VfIrpDatabaseEntryInsertAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViPendingCompleteAfterWait
 * Callees:
 *     ExReleaseSpinLockExclusive
 */

void __fastcall ViIrpDatabaseReleaseLockExclusive(KIRQL a1)
{
  ExReleaseSpinLockExclusive(&ViIrpDatabaseLock, a1);
}
