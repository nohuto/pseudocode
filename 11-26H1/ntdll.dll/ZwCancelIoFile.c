/*
 * XREFs of ZwCancelIoFile
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwCancelIoFile(HANDLE FileHandle, PIO_STATUS_BLOCK IoStatusBlock)
{
  NTSTATUS result; // eax

  result = 93;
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
