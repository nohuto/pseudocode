/*
 * XREFs of NtAddDriverEntry
 * Callers:
 *     DifNtAddDriverEntryWrapper
 * Callees:
 *     ExpSetDriverEntry
 */

NTSTATUS NtAddDriverEntry(PEFI_DRIVER_ENTRY DriverEntry, PULONG Id)
{
  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    return ExpSetDriverEntry(1, &DriverEntry->Version, Id);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
