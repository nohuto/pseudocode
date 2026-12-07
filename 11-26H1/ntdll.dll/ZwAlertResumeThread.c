/*
 * XREFs of ZwAlertResumeThread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAlertResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  NTSTATUS result; // eax

  result = 111;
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
