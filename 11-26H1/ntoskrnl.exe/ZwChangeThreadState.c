/*
 * XREFs of ZwChangeThreadState
 * Callers:
 *     DifZwChangeThreadStateWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
