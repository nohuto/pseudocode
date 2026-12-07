/*
 * XREFs of PpmParkGetParkNode
 * Callers:
 *     PopAccumulateNonActivatedCpuTime
 *     PopAccumulateNonDripsIdleCpuTime
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmParkGetParkNode(__int16 a1)
{
  __int64 v1; // r10
  unsigned int i; // r8d
  __int64 v3; // r9

  v1 = 0LL;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v3 = PpmParkNodes + 1264LL * i;
    if ( *(_WORD *)(v3 + 4) == a1 && (!*(_WORD *)(v3 + 6) || PpmParkUseWholeNumaNode) )
    {
      return PpmParkNodes + 1264LL * i;
    }
  }
  return v1;
}
