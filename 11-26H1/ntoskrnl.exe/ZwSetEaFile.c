/*
 * XREFs of ZwSetEaFile
 * Callers:
 *     DifZwSetEaFileWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetEaFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock, PVOID Buffer, ULONG Length)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
