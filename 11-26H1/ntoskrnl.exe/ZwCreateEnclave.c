/*
 * XREFs of ZwCreateEnclave
 * Callers:
 *     DifZwCreateEnclaveWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateEnclave(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T Size,
        SIZE_T InitialCommitment,
        ULONG EnclaveType,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
