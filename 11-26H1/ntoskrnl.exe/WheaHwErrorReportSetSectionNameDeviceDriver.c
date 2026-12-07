/*
 * XREFs of WheaHwErrorReportSetSectionNameDeviceDriver
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchCopyA
 */

NTSTATUS WheaHwErrorReportSetSectionNameDeviceDriver(PWHEA_DRIVER_BUFFER_SET BufferSet, ULONG NameLength, PUCHAR Name)
{
  if ( !BufferSet )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( NameLength > 0x14 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( !Name )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  RtlStringCchCopyA((NTSTRSAFE_PSTR)BufferSet->SectionFriendlyName, NameLength, (NTSTRSAFE_PCSTR)Name);
  return 0;
}
