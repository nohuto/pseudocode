/*
 * XREFs of RtlOemStringToCountedUnicodeString
 * Callers:
 *     DifRtlOemStringToCountedUnicodeStringWrapper
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     RtlMultiByteToUnicodeSize
 *     RtlOemToUnicodeN
 */

NTSTATUS __stdcall RtlOemStringToCountedUnicodeString(
        PUNICODE_STRING DestinationString,
        PCOEM_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned __int16 *p_MaximumLength; // r15
  wchar_t **p_Buffer; // rsi
  NTSTATUS result; // eax
  int v9; // edi
  ULONG BytesInUnicodeString; // [rsp+78h] [rbp+10h] BYREF
  BOOLEAN v11; // [rsp+80h] [rbp+18h]

  v11 = AllocateDestinationString;
  BytesInUnicodeString = 0;
  RtlMultiByteToUnicodeSize(&BytesInUnicodeString, SourceString->Buffer, SourceString->Length);
  if ( BytesInUnicodeString )
  {
    if ( BytesInUnicodeString > 0xFFFE )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    else
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      p_Buffer = &DestinationString->Buffer;
      result = AllocateOrValidateUnicodeStringBuffer(
                 AllocateDestinationString,
                 BytesInUnicodeString,
                 &DestinationString->Buffer,
                 &DestinationString->MaximumLength);
      if ( result >= 0 )
      {
        v9 = RtlOemToUnicodeN(
               *p_Buffer,
               *p_MaximumLength,
               &BytesInUnicodeString,
               SourceString->Buffer,
               SourceString->Length);
        if ( v9 < 0 )
        {
          if ( AllocateDestinationString )
          {
            ExFreePool(*p_Buffer);
            *p_Buffer = 0LL;
            *p_MaximumLength = 0;
          }
        }
        else
        {
          DestinationString->Length = BytesInUnicodeString;
        }
        return v9;
      }
    }
  }
  else
  {
    result = 0;
    *(_DWORD *)&DestinationString->Length = 0;
    DestinationString->Buffer = 0LL;
  }
  return result;
}
