/*
 * XREFs of PopAnsiStringToUnicodeString
 * Callers:
 *     PopPowerRequestStatsGetIdForRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlMultiByteToUnicodeSize
 */

NTSTATUS __fastcall PopAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        __int64 a3,
        ULONG a4)
{
  ULONG Length; // r8d
  char *Buffer; // rdx
  PVOID *p_Buffer; // rbx
  ULONG v9; // esi
  PVOID Pool2; // rbp
  NTSTATUS result; // eax
  ULONG BytesInUnicodeString; // [rsp+78h] [rbp+20h] BYREF

  BytesInUnicodeString = a4;
  Length = SourceString->Length;
  Buffer = SourceString->Buffer;
  BytesInUnicodeString = 0;
  RtlMultiByteToUnicodeSize(&BytesInUnicodeString, Buffer, Length);
  p_Buffer = (PVOID *)&DestinationString->Buffer;
  v9 = BytesInUnicodeString + 2;
  if ( BytesInUnicodeString + 2 > 0xFFFF )
  {
    if ( *p_Buffer )
    {
      goto LABEL_7;
    }
    v9 = 0xFFFF;
    p_Buffer = (PVOID *)&DestinationString->Buffer;
  }
  else if ( *p_Buffer && DestinationString->MaximumLength >= v9 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'TQWP');
  if ( Pool2 )
  {
    if ( *p_Buffer )
    {
      ExFreePoolWithTag(*p_Buffer, 0);
    }
    *p_Buffer = Pool2;
    DestinationString->Length = 0;
    p_Buffer = (PVOID *)&DestinationString->Buffer;
    DestinationString->MaximumLength = v9;
  }
LABEL_7:
  result = RtlAnsiStringToUnicodeString(DestinationString, SourceString, 0);
  if ( result >= 0 )
  {
    *((_WORD *)*p_Buffer + ((unsigned __int64)DestinationString->Length >> 1)) = 0;
  }
  return result;
}
