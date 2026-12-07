/*
 * XREFs of ExWnfCrossVmCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 */

__int64 __fastcall ExWnfCrossVmCallback(__int64 a1, __int64 a2, volatile void *a3, int a4, void *a5, unsigned int a6)
{
  if ( a4 )
  {
    return ExpNtUpdateWnfStateData(a3, a5, a6, 0LL, 0LL, 0, 0, a2 != 0);
  }
  else
  {
    return ExpNtDeleteWnfStateData(a3, 0LL, a2 != 0);
  }
}
