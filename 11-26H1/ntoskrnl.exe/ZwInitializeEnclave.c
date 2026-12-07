/*
 * XREFs of ZwInitializeEnclave
 * Callers:
 *     DifZwInitializeEnclaveWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwInitializeEnclave(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
