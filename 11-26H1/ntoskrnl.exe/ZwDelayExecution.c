/*
 * XREFs of ZwDelayExecution
 * Callers:
 *     DifZwDelayExecutionWrapper
 *     IovUnloadDrivers
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwDelayExecution(BOOLEAN Alertable, PLARGE_INTEGER DelayInterval)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
