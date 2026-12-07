/*
 * XREFs of NtModifyBootEntry
 * Callers:
 *     DifNtModifyBootEntryWrapper
 * Callees:
 *     ExpSetBootEntry
 */

NTSTATUS NtModifyBootEntry(PBOOT_ENTRY BootEntry)
{
  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    return ExpSetBootEntry(0, &BootEntry->Version, 0LL);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
