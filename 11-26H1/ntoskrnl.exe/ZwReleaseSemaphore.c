/*
 * XREFs of ZwReleaseSemaphore
 * Callers:
 *     DifZwReleaseSemaphoreWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReleaseSemaphore(HANDLE SemaphoreHandle, LONG ReleaseCount, PLONG PreviousCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
