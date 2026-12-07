/*
 * XREFs of ZwQueryInformationThread
 * Callers:
 *     DifZwQueryInformationThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
