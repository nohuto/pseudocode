/*
 * XREFs of NtDeviceIoControlFile
 * Callers:
 *     DifNtDeviceIoControlFileWrapper
 *     PopFlushVolumeWorker
 * Callees:
 *     IopXxxControlFile
 */

NTSTATUS __stdcall NtDeviceIoControlFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-30h]
  SIZE_T Length; // [rsp+48h] [rbp-20h]

  LODWORD(Length) = OutputBufferLength;
  LODWORD(NumberOfBytes) = InputBufferLength;
  return IopXxxControlFile(
           FileHandle,
           Event,
           ApcRoutine,
           (__int64)ApcContext,
           IoStatusBlock,
           IoControlCode,
           (unsigned int *)InputBuffer,
           NumberOfBytes,
           (char *)OutputBuffer,
           Length,
           1);
}
