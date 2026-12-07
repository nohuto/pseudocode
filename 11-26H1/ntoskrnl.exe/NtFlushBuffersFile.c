/*
 * XREFs of NtFlushBuffersFile
 * Callers:
 *     DifNtFlushBuffersFileWrapper
 * Callees:
 *     NtFlushBuffersFileEx
 */

NTSTATUS NtFlushBuffersFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock)
{
  return NtFlushBuffersFileEx(FileHandle, 0, 0LL, 0, IoStatusBlock);
}
