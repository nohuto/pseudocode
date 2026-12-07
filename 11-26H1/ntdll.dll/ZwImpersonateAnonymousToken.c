/*
 * XREFs of ZwImpersonateAnonymousToken
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwImpersonateAnonymousToken(HANDLE ThreadHandle)
{
  NTSTATUS result; // eax

  result = STATUS_MORE_ENTRIES;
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
