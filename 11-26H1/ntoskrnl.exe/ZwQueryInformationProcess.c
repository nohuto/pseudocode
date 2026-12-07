/*
 * XREFs of ZwQueryInformationProcess
 * Callers:
 *     DifZwQueryInformationProcessWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
