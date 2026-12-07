/*
 * XREFs of PpmHeteroComputeBias
 * Callers:
 *     PopConfigureHeteroPolicies
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmHeteroComputeBias(char a1, char a2)
{
  if ( a1 )
  {
    return a2 != 0 ? 1 : 3;
  }
  if ( a2 )
  {
    return 2LL;
  }
  return 0LL;
}
