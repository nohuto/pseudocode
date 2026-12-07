/*
 * XREFs of GetFlags
 * Callers:
 *     LocalGetRelativeAttributeForString
 * Callees:
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInt64
 */

__int64 __fastcall GetFlags(PCWSTR SourceString, PWSTR *EndPointer, _DWORD *a3)
{
  NTSTATUS v6; // edx
  __int64 result; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-18h] BYREF
  __int64 Number; // [rsp+40h] [rbp+8h] BYREF

  Number = 0LL;
  *a3 = 0;
  String = 0LL;
  RtlInitUnicodeString(&String, SourceString);
  v6 = RtlUnicodeStringToInt64(&String, 0, &Number, EndPointer);
  if ( v6 >= 0 )
  {
    *a3 = Number;
  }
  if ( *EndPointer == SourceString && !*a3 )
  {
    return 1336LL;
  }
  result = 0LL;
  if ( v6 == STATUS_INTEGER_OVERFLOW )
  {
    return 534LL;
  }
  return result;
}
