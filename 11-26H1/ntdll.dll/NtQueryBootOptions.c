/*
 * XREFs of NtQueryBootOptions
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryBootOptions(PBOOT_OPTIONS BootOptions, PULONG BootOptionsLength)
{
  NTSTATUS result; // eax

  result = 332;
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
