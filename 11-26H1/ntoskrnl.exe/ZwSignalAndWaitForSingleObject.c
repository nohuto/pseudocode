/*
 * XREFs of ZwSignalAndWaitForSingleObject
 * Callers:
 *     DifZwSignalAndWaitForSingleObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSignalAndWaitForSingleObject(
        HANDLE SignalHandle,
        HANDLE WaitHandle,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
