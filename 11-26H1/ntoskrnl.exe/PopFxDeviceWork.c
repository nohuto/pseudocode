/*
 * XREFs of PopFxDeviceWork
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxDeliverDevicePowerRequired
 *     PopFxDereferenceDevice
 */

LONG __fastcall PopFxDeviceWork(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v3; // bl

  v2 = (KSPIN_LOCK *)(BugCheckParameter2 + 400);
  do
  {
    v3 = KeAcquireSpinLockRaiseToDpc(v2);
    PopFxDeliverDevicePowerRequired(BugCheckParameter2, 0LL);
    KeReleaseSpinLock(v2, v3);
  }
  while ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter2 + 376), 0xFFFFFFFF) != 1 );
  return PopFxDereferenceDevice(BugCheckParameter2, 4);
}
