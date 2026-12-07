/*
 * XREFs of RtlUnicodeStringToUTF8String
 * Callers:
 *     <none>
 * Callees:
 *     CountUnicodeToUTF8
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlUnicodeToUTF8N
 */

NTSTATUS RtlUnicodeStringToUTF8String(
        PUTF8_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  unsigned int Length; // edx
  NTSTATUS result; // eax
  ULONG v8; // ebx
  char v9; // si
  char *Atom; // rax
  ULONG MaximumLength; // eax
  int v12; // ebx
  unsigned __int16 v13; // r8
  ULONG UTF8StringActualByteCount; // [rsp+78h] [rbp+10h] BYREF

  Length = SourceString->Length;
  UTF8StringActualByteCount = 0;
  result = CountUnicodeToUTF8((char *)SourceString->Buffer, Length, &UTF8StringActualByteCount);
  if ( result >= 0 )
  {
    v8 = UTF8StringActualByteCount + 1;
    UTF8StringActualByteCount = v8;
    if ( v8 > 0xFFFF )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    v9 = 0;
    if ( AllocateDestinationString )
    {
      Atom = (char *)RtlpAllocateAtom(v8);
      DestinationString->Buffer = Atom;
      if ( !Atom )
      {
        return STATUS_NO_MEMORY;
      }
      DestinationString->MaximumLength = v8;
    }
    else
    {
      MaximumLength = DestinationString->MaximumLength;
      if ( v8 > MaximumLength )
      {
        if ( !(_WORD)MaximumLength )
        {
          return STATUS_BUFFER_OVERFLOW;
        }
        v9 = 1;
      }
      LOWORD(v8) = DestinationString->MaximumLength;
    }
    v12 = RtlUnicodeToUTF8N(
            DestinationString->Buffer,
            (unsigned __int16)v8 - 1,
            &UTF8StringActualByteCount,
            SourceString->Buffer,
            SourceString->Length);
    if ( v12 < 0 )
    {
      if ( AllocateDestinationString )
      {
        RtlpSysVolFree(DestinationString->Buffer);
        DestinationString->Buffer = 0LL;
        DestinationString->MaximumLength = 0;
      }
    }
    else
    {
      v13 = UTF8StringActualByteCount;
      DestinationString->Buffer[UTF8StringActualByteCount] = 0;
      DestinationString->Length = v13;
      if ( v9 )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
    }
    return v12;
  }
  return result;
}
