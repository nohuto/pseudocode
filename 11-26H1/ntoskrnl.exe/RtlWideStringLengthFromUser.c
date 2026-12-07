/*
 * XREFs of RtlWideStringLengthFromUser
 * Callers:
 *     AslEnvExpandStrings2
 *     AslStringDuplicate
 *     AslStringPatternMatchExW
 *     RtlWideStringLengthFromUser$thunk$8242582095740360828
 *     SdbpUmaInit_PCWSTR
 * Callees:
 *     RtlReadUShortFromUser
 */

__int64 __fastcall RtlWideStringLengthFromUser(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rbx
  __int64 v2; // rdi

  v1 = a1;
  v2 = 0LL;
  while ( (unsigned __int16)RtlReadUShortFromUser(a1) )
  {
    ++v2;
    a1 = ++v1;
  }
  return v2;
}
