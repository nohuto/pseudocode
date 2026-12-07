/*
 * XREFs of PopUnicodeStringDeepCopy
 * Callers:
 *     PoGetRequester
 *     PopPowerRequestStatsGetIdForRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlUnicodeStringCopy
 */

NTSTATUS __fastcall PopUnicodeStringDeepCopy(
        PUNICODE_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        __int64 a3,
        ULONG a4)
{
  PVOID *p_Buffer; // rbx
  unsigned int v5; // ebp
  PVOID Pool2; // r14
  NTSTATUS result; // eax

  p_Buffer = (PVOID *)&DestinationString->Buffer;
  v5 = SourceString->Length + 2;
  if ( v5 > 0xFFFF )
  {
    if ( *p_Buffer )
    {
      goto LABEL_7;
    }
    v5 = 0xFFFF;
    p_Buffer = (PVOID *)&DestinationString->Buffer;
  }
  else if ( *p_Buffer && DestinationString->MaximumLength >= v5 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, a4);
  if ( Pool2 )
  {
    if ( *p_Buffer )
    {
      ExFreePoolWithTag(*p_Buffer, 0);
    }
    *p_Buffer = Pool2;
    p_Buffer = (PVOID *)&DestinationString->Buffer;
    DestinationString->Length = 0;
    DestinationString->MaximumLength = v5;
  }
LABEL_7:
  result = RtlUnicodeStringCopy(DestinationString, SourceString);
  if ( result >= 0 )
  {
    *((_WORD *)*p_Buffer + ((unsigned __int64)DestinationString->Length >> 1)) = 0;
  }
  return result;
}
