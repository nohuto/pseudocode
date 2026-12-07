/*
 * XREFs of ZwDeleteDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwDeleteDriverEntry(ULONG Id)
{
  NTSTATUS result; // eax

  result = 218;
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
