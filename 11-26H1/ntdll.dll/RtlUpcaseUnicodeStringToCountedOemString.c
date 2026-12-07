/*
 * XREFs of RtlUpcaseUnicodeStringToCountedOemString
 * Callers:
 *     RtlIsNameLegalDOS8Dot3
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     RtlpDidUnicodeToOemWork
 *     RtlpSysVolFree
 *     RtlUnicodeToMultiByteSize
 *     RtlUpcaseUnicodeToOemN
 */

NTSTATUS RtlUpcaseUnicodeStringToCountedOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  NTSTATUS result; // eax
  unsigned __int16 *p_MaximumLength; // r12
  char **p_Buffer; // rsi
  int v9; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG BytesInOemString; // [rsp+78h] [rbp+10h] BYREF
  BOOLEAN v13; // [rsp+80h] [rbp+18h]

  v13 = AllocateDestinationString;
  BytesInOemString = 0;
  RtlUnicodeToMultiByteSize(&BytesInOemString, SourceString->Buffer, SourceString->Length);
  if ( BytesInOemString )
  {
    if ( BytesInOemString <= 0xFFFF )
    {
      p_MaximumLength = &DestinationString->MaximumLength;
      p_Buffer = &DestinationString->Buffer;
      result = AllocateOrValidateCharStringBuffer(
                 AllocateDestinationString,
                 BytesInOemString,
                 &DestinationString->Buffer,
                 &DestinationString->MaximumLength);
      if ( result >= 0 )
      {
        v9 = RtlUpcaseUnicodeToOemN(
               *p_Buffer,
               *p_MaximumLength,
               &BytesInOemString,
               SourceString->Buffer,
               SourceString->Length);
        if ( v9 >= 0 )
        {
          DestinationString->Length = BytesInOemString;
          if ( !RtlpDidUnicodeToOemWork((__int64)DestinationString, (__int64)SourceString, v10, v11) )
          {
            v9 = -1073741470;
          }
        }
        if ( v9 < 0 )
        {
          if ( AllocateDestinationString )
          {
            RtlpSysVolFree(*p_Buffer);
            *p_Buffer = 0LL;
            *p_MaximumLength = 0;
          }
        }
        return v9;
      }
    }
    else
    {
      return STATUS_INVALID_PARAMETER_2;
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
