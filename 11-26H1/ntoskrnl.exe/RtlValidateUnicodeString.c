/*
 * XREFs of RtlValidateUnicodeString
 * Callers:
 *     MiDuplicateUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlFindCharInUnicodeString
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlValidateUnicodeString(ULONG Flags, PCUNICODE_STRING String)
{
  NTSTATUS result; // eax
  unsigned __int16 Length; // r8
  unsigned __int16 MaximumLength; // cx

  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = 0;
  if ( String )
  {
    Length = String->Length;
    if ( (String->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    MaximumLength = String->MaximumLength;
    if ( (MaximumLength & 1) != 0
      || Length > MaximumLength
      || MaximumLength == 0xFFFF
      || !String->Buffer && (Length || MaximumLength) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return result;
}
