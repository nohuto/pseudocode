/*
 * XREFs of NtSetDriverEntryOrder
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSetDriverEntryOrder(PULONG Ids, ULONG Count)
{
  NTSTATUS result; // eax

  result = 416;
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
