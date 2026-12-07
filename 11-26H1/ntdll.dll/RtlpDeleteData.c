/*
 * XREFs of RtlpDeleteData
 * Callers:
 *     RtlDeleteAce
 * Callees:
 *     memset$thunk$772440563353939046
 */

unsigned __int64 __fastcall RtlpDeleteData(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int i; // r11d
  __int64 v4; // r10
  __int64 v5; // r9
  unsigned __int64 result; // rax

  for ( i = a2; i < a3; *(_BYTE *)(a1 + v5) = *(_BYTE *)(a1 + v4) )
  {
    v4 = i;
    v5 = i - a2;
    ++i;
  }
  result = a3 - a2;
  if ( a3 >= a2 )
  {
    return (unsigned __int64)memset_thunk_772440563353939046((void *)(a1 + (unsigned int)result), 0, a2);
  }
  return result;
}
