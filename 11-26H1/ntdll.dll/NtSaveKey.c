/*
 * XREFs of NtSaveKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSaveKey(HANDLE KeyHandle, HANDLE FileHandle)
{
  NTSTATUS result; // eax

  result = 402;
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
