/*
 * XREFs of ZwSetDebugFilterState
 * Callers:
 *     DbgSetDebugFilterState
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetDebugFilterState(ULONG ComponentId, ULONG Level, BOOLEAN State)
{
  NTSTATUS result; // eax

  result = 412;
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
