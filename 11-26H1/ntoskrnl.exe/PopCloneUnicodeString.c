/*
 * XREFs of PopCloneUnicodeString
 * Callers:
 *     PopDirectedDripsDiagCreateDeviceDescription
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall PopCloneUnicodeString(PCUNICODE_STRING SourceString, PUNICODE_STRING DestinationString)
{
  wchar_t *Buffer; // rdx
  NTSTATUS v5; // ebx
  unsigned int Length; // eax
  unsigned int v8; // ebp
  wchar_t *Pool2; // rax
  wchar_t *v10; // rsi

  *DestinationString = 0LL;
  Buffer = SourceString->Buffer;
  if ( !Buffer )
  {
    return 0;
  }
  Length = SourceString->Length;
  if ( Length < 2 )
  {
    return 0;
  }
  v8 = (Length & 0xFFFFFFFE) + 2;
  if ( !Buffer[(Length >> 1) - 1] )
  {
    v8 = Length & 0xFFFFFFFE;
  }
  if ( v8 >= 0xFFFF )
  {
    return (unsigned int)-2147483643;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'gidP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  DestinationString->Buffer = Pool2;
  DestinationString->Length = 0;
  DestinationString->MaximumLength = v8;
  v5 = RtlUnicodeStringCopy(DestinationString, SourceString);
  if ( v5 < 0 )
  {
    ExFreePoolWithTag(v10, 'gidP');
  }
  else
  {
    return 0;
  }
  return (unsigned int)v5;
}
