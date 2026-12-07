/*
 * XREFs of ZwResetEvent
 * Callers:
 *     DifZwResetEventWrapper
 *     PfSnVolumeCheckIsSdBus
 *     PfSnVolumeCheckSeekPenalty
 *     PiDrvDbLoadNodeWorkerCallback
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwResetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
