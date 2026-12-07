/*
 * XREFs of ZwImpersonateClientOfPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwImpersonateClientOfPort(HANDLE PortHandle, PPORT_MESSAGE Message)
{
  NTSTATUS result; // eax

  result = 31;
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
