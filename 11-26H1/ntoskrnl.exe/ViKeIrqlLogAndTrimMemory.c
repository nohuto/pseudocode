/*
 * XREFs of ViKeIrqlLogAndTrimMemory
 * Callers:
 *     VerifierKeAcquireInStackQueuedSpinLockCommon
 *     VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireQueuedSpinLock
 *     VerifierKeAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireSpinLockRaiseToDpc
 *     VerifierKeSynchronizeExecution
 *     VerifierKeTryToAcquireQueuedSpinLock
 *     VerifierKeTryToAcquireQueuedSpinLockRaiseToSynch
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     ViKeAcquireSpinLockCommon
 * Callees:
 *     KeAreInterruptsEnabled
 *     MmVerifierTrimMemory
 *     VfKeIrqlLogRaise
 */

char *__fastcall ViKeIrqlLogAndTrimMemory(char a1)
{
  char CurrentIrql; // di
  char *v3; // rsi

  if ( !ViIrqlTrimAndLog )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v3 = VfKeIrqlLogRaise(CurrentIrql, a1);
  if ( KeAreInterruptsEnabled() && (unsigned __int8)CurrentIrql < 2u && (unsigned __int8)a1 >= 2u )
  {
    if ( ViIrqlTrimAndLog )
    {
      MmVerifierTrimMemory((unsigned __int8)VfTrimControl);
    }
  }
  return v3;
}
