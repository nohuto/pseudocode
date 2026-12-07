/*
 * XREFs of KeAcquireSpinLockForDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 */

KIRQL __stdcall KeAcquireSpinLockForDpc(PKSPIN_LOCK SpinLock)
{
  KIRQL v1; // bl

  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    return KeAcquireSpinLockRaiseToDpc(SpinLock);
  }
  v1 = 2;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  return v1;
}
