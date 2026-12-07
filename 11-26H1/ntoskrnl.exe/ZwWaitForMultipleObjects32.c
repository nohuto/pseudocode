/*
 * XREFs of ZwWaitForMultipleObjects32
 * Callers:
 *     DifZwWaitForMultipleObjects32Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForMultipleObjects32(
        ULONG Count,
        LONG Handles[],
        WAIT_TYPE WaitType,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
