/*
 * XREFs of ZwCallbackReturn
 * Callers:
 *     KiUserCallbackDispatcherContinue
 *     KiUserCallbackDispatcherHandler
 * Callees:
 *     <none>
 */

NTSTATUS ZwCallbackReturn(PVOID OutputBuffer, ULONG OutputLength, NTSTATUS Status)
{
  NTSTATUS result; // eax

  result = 5;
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
