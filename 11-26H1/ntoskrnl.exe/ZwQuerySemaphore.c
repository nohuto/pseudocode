/*
 * XREFs of ZwQuerySemaphore
 * Callers:
 *     DifZwQuerySemaphoreWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySemaphore(
        HANDLE SemaphoreHandle,
        SEMAPHORE_INFORMATION_CLASS SemaphoreInformationClass,
        PVOID SemaphoreInformation,
        ULONG SemaphoreInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
