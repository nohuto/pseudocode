/*
 * XREFs of ZwAlpcDeleteSectionView
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwAlpcDeleteSectionView(HANDLE PortHandle, ULONG Flags, PVOID ViewBase)
{
  NTSTATUS result; // eax

  result = 132;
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
