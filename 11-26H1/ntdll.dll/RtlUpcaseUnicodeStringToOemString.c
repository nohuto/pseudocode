/*
 * XREFs of RtlUpcaseUnicodeStringToOemString
 * Callers:
 *     <none>
 * Callees:
 *     AllocateOrValidateCharStringBuffer
 *     RtlpDidUnicodeToOemWork
 *     RtlpSysVolFree
 *     RtlUnicodeToMultiByteSize
 *     RtlUpcaseUnicodeToOemN
 */

NTSTATUS RtlUpcaseUnicodeStringToOemString(
        POEM_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // edx
  unsigned __int16 *p_MaximumLength; // r12
  char **p_Buffer; // rdi
  NTSTATUS result; // eax
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG v13; // ecx
  ULONG BytesInOemString; // [rsp+78h] [rbp+10h] BYREF
  BOOLEAN v15; // [rsp+80h] [rbp+18h]

  v15 = AllocateDestinationString;
  BytesInOemString = 0;
  RtlUnicodeToMultiByteSize(&BytesInOemString, SourceString->Buffer, SourceString->Length);
  v6 = BytesInOemString + 1;
  BytesInOemString = v6;
  if ( v6 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_MaximumLength = &DestinationString->MaximumLength;
  p_Buffer = &DestinationString->Buffer;
  result = AllocateOrValidateCharStringBuffer(
             AllocateDestinationString,
             v6,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  if ( result >= 0 )
  {
    v10 = RtlUpcaseUnicodeToOemN(
            *p_Buffer,
            *p_MaximumLength,
            &BytesInOemString,
            SourceString->Buffer,
            SourceString->Length);
    if ( v10 >= 0 )
    {
      v13 = BytesInOemString;
      DestinationString->Length = BytesInOemString;
      (*p_Buffer)[v13] = 0;
      if ( !RtlpDidUnicodeToOemWork((__int64)DestinationString, (__int64)SourceString, v11, v12) )
      {
        v10 = -1073741470;
      }
    }
    if ( v10 < 0 )
    {
      if ( AllocateDestinationString )
      {
        RtlpSysVolFree(*p_Buffer);
        *p_Buffer = 0LL;
        *p_MaximumLength = 0;
      }
    }
    return v10;
  }
  return result;
}
