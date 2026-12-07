/*
 * XREFs of ZwFindAtom
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwFindAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  NTSTATUS result; // eax

  result = 20;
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
