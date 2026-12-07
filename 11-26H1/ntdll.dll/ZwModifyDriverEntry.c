/*
 * XREFs of ZwModifyDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwModifyDriverEntry(PEFI_DRIVER_ENTRY DriverEntry)
{
  NTSTATUS result; // eax

  result = STATUS_DS_MEMBERSHIP_EVALUATED_LOCALLY;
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
