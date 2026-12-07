/*
 * XREFs of IPsecIsTSIPRangeOnly
 * Callers:
 *     IPsecIsTSPolicyIPRangeOnly
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsTSIPRangeOnly(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)a1 )
  {
    return 0LL;
  }
  if ( *(_WORD *)(a1 + 2) )
  {
    return 0LL;
  }
  result = 1LL;
  if ( *(_WORD *)(a1 + 4) != 0xFFFF )
  {
    return 0LL;
  }
  return result;
}
