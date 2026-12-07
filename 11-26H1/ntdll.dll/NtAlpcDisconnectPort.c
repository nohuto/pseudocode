/*
 * XREFs of NtAlpcDisconnectPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAlpcDisconnectPort(HANDLE PortHandle, ULONG Flags)
{
  NTSTATUS result; // eax

  result = 134;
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
