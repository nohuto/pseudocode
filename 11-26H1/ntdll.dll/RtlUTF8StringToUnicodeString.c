/*
 * XREFs of RtlUTF8StringToUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     CountUTF8ToUnicode
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS RtlUTF8StringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCUTF8_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned int Length; // edx
  NTSTATUS result; // eax
  ULONG v8; // edi
  wchar_t *Atom; // rax
  ULONG MaximumLength; // ecx
  int v11; // edi
  ULONG v12; // ecx
  ULONG v13; // eax
  ULONG UnicodeStringActualByteCount; // [rsp+58h] [rbp+10h] BYREF

  Length = SourceString->Length;
  UnicodeStringActualByteCount = 0;
  result = CountUTF8ToUnicode((unsigned __int64)SourceString->Buffer, Length, &UnicodeStringActualByteCount);
  if ( result >= 0 )
  {
    v8 = UnicodeStringActualByteCount + 2;
    UnicodeStringActualByteCount = v8;
    if ( v8 > 0xFFFE )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    if ( AllocateDestinationString )
    {
      Atom = (wchar_t *)RtlpAllocateAtom(v8);
      DestinationString->Buffer = Atom;
      if ( !Atom )
      {
        return STATUS_NO_MEMORY;
      }
      DestinationString->MaximumLength = v8;
      LOWORD(MaximumLength) = v8;
    }
    else
    {
      MaximumLength = DestinationString->MaximumLength;
      if ( v8 > MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
    }
    v11 = RtlUTF8ToUnicodeN(
            DestinationString->Buffer,
            (unsigned __int16)MaximumLength,
            &UnicodeStringActualByteCount,
            SourceString->Buffer,
            SourceString->Length);
    if ( v11 < 0 )
    {
      if ( AllocateDestinationString )
      {
        RtlpSysVolFree(DestinationString->Buffer);
        DestinationString->Buffer = 0LL;
        DestinationString->MaximumLength = 0;
      }
      return v11;
    }
    v12 = UnicodeStringActualByteCount;
    v13 = DestinationString->MaximumLength;
    DestinationString->Length = UnicodeStringActualByteCount;
    if ( v12 < v13 )
    {
      v11 = 0;
      DestinationString->Buffer[(unsigned __int64)v12 >> 1] = 0;
      return v11;
    }
    return STATUS_BUFFER_OVERFLOW;
  }
  return result;
}
