/*
 * XREFs of NtModifyDriverEntry
 * Callers:
 *     DifNtModifyDriverEntryWrapper
 * Callees:
 *     ExpSetDriverEntry
 */

NTSTATUS NtModifyDriverEntry(PEFI_DRIVER_ENTRY DriverEntry)
{
  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    return ExpSetDriverEntry(0, &DriverEntry->Version, 0LL);
  }
  else
  {
    return STATUS_NOT_IMPLEMENTED;
  }
}
