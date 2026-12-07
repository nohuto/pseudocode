/*
 * XREFs of ZwCreateIRTimer
 * Callers:
 *     DifZwCreateIRTimerWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateIRTimer(PHANDLE TimerHandle, PULONG TimerId, ACCESS_MASK DesiredAccess)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
