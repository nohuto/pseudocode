/*
 * XREFs of ZwGetDevicePowerState
 * Callers:
 *     DifZwGetDevicePowerStateWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwGetDevicePowerState(HANDLE Device, PDEVICE_POWER_STATE State)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
