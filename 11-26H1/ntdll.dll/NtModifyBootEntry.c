/*
 * XREFs of NtModifyBootEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtModifyBootEntry(PBOOT_ENTRY BootEntry)
{
  NTSTATUS result; // eax

  result = STATUS_TRANSLATION_COMPLETE;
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
