/*
 * XREFs of NtCreatePagingFile
 * Callers:
 *     DifNtCreatePagingFileWrapper
 * Callees:
 *     MiCreatePagingFile
 */

NTSTATUS NtCreatePagingFile(
        PCUNICODE_STRING PageFileName,
        PLARGE_INTEGER MinimumSize,
        PLARGE_INTEGER MaximumSize,
        ULONG Priority)
{
  return MiCreatePagingFile(
           (__int64)PageFileName,
           (__int64)MinimumSize,
           (__int64)MaximumSize,
           KeGetCurrentThread()->PreviousMode,
           Priority,
           &MiSystemPartition);
}
