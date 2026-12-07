/*
 * XREFs of BiGetObjectIdentifier
 * Callers:
 *     BcdGetElementDataWithFlags
 *     BcdQueryObject
 *     BiResolveLocate
 *     PopBcdSetPendingResume
 * Callees:
 *     BiGetKeyName
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiGetObjectIdentifier(unsigned __int64 a1, GUID *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PCWSTR SourceString; // [rsp+50h] [rbp+18h] BYREF

  SourceString = 0LL;
  DestinationString = 0LL;
  result = BiGetKeyName(a1, &SourceString);
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v4 = RtlGUIDFromString(&DestinationString, a2);
    ExFreePoolWithTag((PVOID)SourceString, 'KDCB');
    return v4;
  }
  return result;
}
