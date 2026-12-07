/*
 * XREFs of ZwQueryInformationJobObject
 * Callers:
 *     DifZwQueryInformationJobObjectWrapper
 *     NtQueryInformationProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
