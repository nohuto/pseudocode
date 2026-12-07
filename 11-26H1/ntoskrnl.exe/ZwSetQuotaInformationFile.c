/*
 * XREFs of ZwSetQuotaInformationFile
 * Callers:
 *     DifZwSetQuotaInformationFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetQuotaInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
