/*
 * XREFs of ZwImpersonateThread
 * Callers:
 *     DifZwImpersonateThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwImpersonateThread(
        HANDLE ServerThreadHandle,
        HANDLE ClientThreadHandle,
        PSECURITY_QUALITY_OF_SERVICE SecurityQos)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
