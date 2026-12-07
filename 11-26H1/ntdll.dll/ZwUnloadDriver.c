/*
 * XREFs of ZwUnloadDriver
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwUnloadDriver(PCUNICODE_STRING DriverServiceName)
{
  NTSTATUS result; // eax

  result = 474;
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
