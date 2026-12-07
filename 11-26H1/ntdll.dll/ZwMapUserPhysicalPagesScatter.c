/*
 * XREFs of ZwMapUserPhysicalPagesScatter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwMapUserPhysicalPagesScatter(PVOID *VirtualAddresses, SIZE_T NumberOfPages, PULONG_PTR UserPfnArray)
{
  NTSTATUS result; // eax

  result = STATUS_WAIT_3;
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
