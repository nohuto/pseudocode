/*
 * XREFs of KiNormalizeRelativePerfEfficiencyValue
 * Callers:
 *     KiUpdateRelativePerfEfficiencyValues
 * Callees:
 *     <none>
 */

__int64 __fastcall KiNormalizeRelativePerfEfficiencyValue(unsigned int a1, unsigned int a2)
{
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  if ( !a2 || !a1 )
  {
    return 0LL;
  }
  v2 = 100 * (unsigned __int64)a1 / a2;
  result = 0xFFFFLL;
  if ( v2 <= 0xFFFF )
  {
    if ( v2 )
    {
      return v2;
    }
    else
    {
      return 1LL;
    }
  }
  return result;
}
