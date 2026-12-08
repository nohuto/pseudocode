/*
 * XREFs of RtlpDeleteData
 * Callers:
 *     RtlDeleteAce
 * Callees:
 *     memset_0
 */

unsigned __int64 __fastcall RtlpDeleteData(PACL a1, unsigned int a2, unsigned int a3)
{
  unsigned int i; // r11d
  unsigned __int64 result; // rax
  __int64 v5; // r10
  __int64 v6; // r9

  for ( i = a2; i < a3; *(&a1->AclRevision + v6) = *(&a1->AclRevision + v5) )
  {
    v5 = i;
    v6 = i - a2;
    ++i;
  }
  result = a3 - a2;
  if ( a3 >= a2 )
  {
    return (unsigned __int64)memset_0((char *)a1 + (unsigned int)result, 0, a2);
  }
  return result;
}
