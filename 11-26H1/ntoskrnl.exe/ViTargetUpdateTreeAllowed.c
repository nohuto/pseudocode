/*
 * XREFs of ViTargetUpdateTreeAllowed
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLockAtDpcLevel
 *     VerifierKeAcquireInStackQueuedSpinLockCommon
 *     VerifierKeAcquireInStackQueuedSpinLockForDpcCommon
 *     VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireQueuedSpinLock
 *     VerifierKeAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireSpinLockAtDpcLevel
 *     VerifierKeSynchronizeExecution
 *     VerifierKeTryToAcquireQueuedSpinLock
 *     VerifierKeTryToAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeTryToAcquireSpinLockAtDpcLevel
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     VfTargetFreeContiguousMemory
 *     ViFaultsInjectionNotification
 *     ViKeAcquireSpinLockCommon
 *     ViTargetAddToCounter
 *     ViTargetAddToCounter2
 *     ViTargetIncrementCounter
 *     ViTargetTrackContiguousMemory
 * Callees:
 *     <none>
 */

_BOOL8 ViTargetUpdateTreeAllowed()
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( KeGetCurrentIrql() <= 2u )
  {
    return ViTargetInitialized != 0;
  }
  return result;
}
