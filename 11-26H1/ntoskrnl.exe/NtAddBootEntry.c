/*
 * XREFs of NtAddBootEntry
 * Callers:
 *     DifNtAddBootEntryWrapper
 * Callees:
 *     ExpSetBootEntry
 */

NTSTATUS NtAddBootEntry(PBOOT_ENTRY BootEntry, PULONG Id)
{
  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    return ExpSetBootEntry(1, &BootEntry->Version, Id);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
