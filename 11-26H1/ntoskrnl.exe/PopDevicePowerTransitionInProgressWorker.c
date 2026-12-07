/*
 * XREFs of PopDevicePowerTransitionInProgressWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ZwUpdateWnfStateData
 */

void PopDevicePowerTransitionInProgressWorker()
{
  KIRQL v0; // dl
  BOOL Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = 0;
  v0 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerTransitionLock);
  do
  {
    Buffer = PopPendingSetPowerDeviceIrps != 0;
    KeReleaseSpinLock(&PopPendingPowerTransitionLock, v0);
    ZwUpdateWnfStateData(&WNF_PO_DEVICE_POWER_TRANSITION, &Buffer, 4u, 0LL, 0LL, 0, 0);
    v0 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerTransitionLock);
  }
  while ( Buffer != (PopPendingSetPowerDeviceIrps != 0) );
  PopDevicePowerTransitionInProgressWorkerQueued = 0;
  KeReleaseSpinLock(&PopPendingPowerTransitionLock, v0);
}
