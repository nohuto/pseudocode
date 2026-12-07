/*
 * XREFs of RtlFindCharInUnicodeString
 * Callers:
 *     LdrpGetResourceFileName
 * Callees:
 *     RtlValidateUnicodeString
 */

NTSTATUS RtlFindCharInUnicodeString(
        ULONG Flags,
        PCUNICODE_STRING StringToSearch,
        PCUNICODE_STRING CharSet,
        PUSHORT NonInclusivePrefixLength)
{
  NTSTATUS result; // eax
  unsigned __int16 v7; // dx
  wchar_t *v8; // r8

  if ( !NonInclusivePrefixLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *NonInclusivePrefixLength = 0;
  result = RtlValidateUnicodeString(0, StringToSearch);
  if ( result >= 0 )
  {
    result = RtlValidateUnicodeString(0, &RtlNtPathSeperatorString);
    if ( result >= 0 )
    {
      v7 = StringToSearch->Length >> 1;
      if ( StringToSearch->Length >= 2u )
      {
        v8 = &StringToSearch->Buffer[v7 - 1];
        do
        {
          if ( *v8 == *RtlNtPathSeperatorString.Buffer )
          {
            break;
          }
          --v8;
          --v7;
        }
        while ( v7 );
      }
      if ( v7 )
      {
        result = 0;
        *NonInclusivePrefixLength = 2 * v7 - 2;
      }
      else
      {
        return STATUS_NOT_FOUND;
      }
    }
  }
  return result;
}
