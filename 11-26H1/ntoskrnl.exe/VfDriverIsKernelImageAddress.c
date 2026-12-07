/*
 * XREFs of VfDriverIsKernelImageAddress
 * Callers:
 *     MmIsVerifierEnabled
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
 *     VfCheckUserHandle
 *     VfPendingShouldForce
 *     VfTargetDriversGetVerifierData
 *     ViFaultsInjectionNotification
 *     ViKeAcquireSpinLockCommon
 *     ViTargetIncrementCounter
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall VfDriverIsKernelImageAddress(unsigned __int64 a1)
{
  return ViDriverKernelBase && a1 >= ViDriverKernelBase && a1 < ViDriverKernelEnd;
}
