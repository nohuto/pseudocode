/*
 * XREFs of ZwQueryEvent
 * Callers:
 *     DifZwQueryEventWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryEvent(
        HANDLE EventHandle,
        EVENT_INFORMATION_CLASS EventInformationClass,
        PVOID EventInformation,
        ULONG EventInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
