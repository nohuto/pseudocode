/*
 * XREFs of NtQueryInformationFile
 * Callers:
 *     LdrpResFileSize
 *     LdrpResValidateFileHandle
 *     LdrVerifyImageMatchesChecksumEx
 *     RtlIsPartialPlaceholderFileHandle
 *     RtlpGetFileSize
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  NTSTATUS result; // eax

  result = 17;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
