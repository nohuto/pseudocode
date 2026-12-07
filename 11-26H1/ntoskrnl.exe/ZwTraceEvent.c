/*
 * XREFs of ZwTraceEvent
 * Callers:
 *     DifZwTraceEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTraceEvent(HANDLE TraceHandle, ULONG Flags, ULONG FieldSize, PVOID Fields)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
