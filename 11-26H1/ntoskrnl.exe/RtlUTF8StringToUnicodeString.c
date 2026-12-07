/*
 * XREFs of RtlUTF8StringToUnicodeString
 * Callers:
 *     PiGetDefaultMessageString
 * Callees:
 *     CountUTF8ToUnicode
 *     ExAllocatePool2
 *     ExFreePool
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS RtlUTF8StringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCUTF8_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  NTSTATUS result; // eax
  ULONG v7; // edi
  wchar_t *Pool2; // rax
  ULONG MaximumLength; // ecx
  int v10; // edi
  ULONG v11; // ecx
  ULONG v12; // eax
  ULONG UnicodeStringActualByteCount; // [rsp+68h] [rbp+10h] BYREF

  UnicodeStringActualByteCount = 0;
  result = CountUTF8ToUnicode(SourceString->Buffer, SourceString->Length, &UnicodeStringActualByteCount);
  if ( result >= 0 )
  {
    v7 = UnicodeStringActualByteCount + 2;
    UnicodeStringActualByteCount = v7;
    if ( v7 > 0xFFFE )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
    if ( AllocateDestinationString )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'grtS');
      DestinationString->Buffer = Pool2;
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
      DestinationString->MaximumLength = v7;
      LOWORD(MaximumLength) = v7;
    }
    else
    {
      MaximumLength = DestinationString->MaximumLength;
      if ( v7 > MaximumLength )
      {
        return STATUS_BUFFER_OVERFLOW;
      }
    }
    v10 = RtlUTF8ToUnicodeN(
            DestinationString->Buffer,
            (unsigned __int16)MaximumLength,
            &UnicodeStringActualByteCount,
            SourceString->Buffer,
            SourceString->Length);
    if ( v10 < 0 )
    {
      if ( AllocateDestinationString )
      {
        ExFreePool(DestinationString->Buffer);
        DestinationString->Buffer = 0LL;
        DestinationString->MaximumLength = 0;
      }
      return v10;
    }
    v11 = UnicodeStringActualByteCount;
    v12 = DestinationString->MaximumLength;
    DestinationString->Length = UnicodeStringActualByteCount;
    if ( v11 < v12 )
    {
      v10 = 0;
      DestinationString->Buffer[(unsigned __int64)v11 >> 1] = 0;
      return v10;
    }
    return STATUS_BUFFER_OVERFLOW;
  }
  return result;
}
