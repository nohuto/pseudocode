/*
 * XREFs of NtQueryPortInformationProcess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL NtQueryPortInformationProcess(void)
{
  LOGICAL result; // eax

  result = 358;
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
