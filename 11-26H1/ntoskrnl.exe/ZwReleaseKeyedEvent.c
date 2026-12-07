/*
 * XREFs of ZwReleaseKeyedEvent
 * Callers:
 *     DifZwReleaseKeyedEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReleaseKeyedEvent(HANDLE KeyedEventHandle, PVOID KeyValue, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
