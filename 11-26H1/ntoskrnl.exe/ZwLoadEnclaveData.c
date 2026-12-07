/*
 * XREFs of ZwLoadEnclaveData
 * Callers:
 *     DifZwLoadEnclaveDataWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwLoadEnclaveData(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T BufferSize,
        ULONG Protect,
        PVOID PageInformation,
        ULONG PageInformationLength,
        PSIZE_T NumberOfBytesWritten,
        PULONG EnclaveError)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
