/*
 * XREFs of ExGetFirmwareEnvironmentVariable
 * Callers:
 *     NtQuerySystemEnvironmentValueEx
 *     PopCheckShutdownMarker
 * Callees:
 *     ExFreePoolWithTag
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpUnicodeStringToNonpagedWStr
 */

NTSTATUS ExGetFirmwareEnvironmentVariable(
        PUNICODE_STRING VariableName,
        LPGUID VendorGuid,
        PVOID Value,
        PULONG ValueLength,
        PULONG Attributes)
{
  WCHAR *v8; // rdi
  NTSTATUS FirmwareEnvironmentVariable; // ebx

  if ( (_DWORD)qword_140F03C30 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v8 = ExpUnicodeStringToNonpagedWStr((const void **)VariableName);
  if ( !v8 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  FirmwareEnvironmentVariable = ExpGetFirmwareEnvironmentVariable(
                                  v8,
                                  (__int64)VendorGuid,
                                  (unsigned __int64)Value,
                                  (int *)ValueLength,
                                  (int *)Attributes,
                                  0);
  ExFreePoolWithTag(v8, 0);
  return FirmwareEnvironmentVariable;
}
