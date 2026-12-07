/*
 * XREFs of NtSetQuotaInformationFile
 * Callers:
 *     DifNtSetQuotaInformationFileWrapper
 * Callees:
 *     IopSetEaOrQuotaInformationFile
 */

NTSTATUS __stdcall NtSetQuotaInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length)
{
  char v5; // [rsp+20h] [rbp-18h]

  return IopSetEaOrQuotaInformationFile(FileHandle, IoStatusBlock, Buffer, Length, v5);
}
