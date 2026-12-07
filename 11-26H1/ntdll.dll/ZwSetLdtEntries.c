/*
 * XREFs of ZwSetLdtEntries
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetLdtEntries(
        ULONG Selector0,
        ULONG Entry0Low,
        ULONG Entry0Hi,
        ULONG Selector1,
        ULONG Entry1Low,
        ULONG Entry1Hi)
{
  NTSTATUS result; // eax

  result = 438;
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
