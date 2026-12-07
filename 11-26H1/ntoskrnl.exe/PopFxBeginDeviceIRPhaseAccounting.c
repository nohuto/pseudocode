/*
 * XREFs of PopFxBeginDeviceIRPhaseAccounting
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PopFxBeginDeviceIRPhaseAccounting(__int64 a1)
{
  KIRQL v2; // di

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  KeAcquireSpinLockAtDpcLevel(&PopCsResiliencyStatsLock);
  byte_140F122B8 = 1;
  if ( PopFxGlobalDeviceAccountingInfo )
  {
    qword_140F122B0 = a1;
  }
  KxReleaseSpinLock(&PopCsResiliencyStatsLock);
  KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v2);
}
