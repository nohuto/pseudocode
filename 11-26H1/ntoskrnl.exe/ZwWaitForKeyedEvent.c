/*
 * XREFs of ZwWaitForKeyedEvent
 * Callers:
 *     DifZwWaitForKeyedEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForKeyedEvent(HANDLE KeyedEventHandle, PVOID KeyValue, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
