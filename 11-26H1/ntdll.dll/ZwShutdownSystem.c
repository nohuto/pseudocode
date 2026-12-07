/*
 * XREFs of ZwShutdownSystem
 * Callers:
 *     RtlpVerifyAndCommitUILanguageSettings
 * Callees:
 *     <none>
 */

NTSTATUS ZwShutdownSystem(SHUTDOWN_ACTION Action)
{
  NTSTATUS result; // eax

  result = 455;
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
