/*
 * XREFs of ZwChangeProcessState
 * Callers:
 *     DifZwChangeProcessStateWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
