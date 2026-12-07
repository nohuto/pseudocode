/*
 * XREFs of PpmHeteroUtilityGreaterThanOrEqualThreshold
 * Callers:
 *     PpmCheckComputeHeteroResponse
 *     PpmHeteroComputeUnparkCount
 *     PpmHeteroHgsContainmentCheckThresholds
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PpmHeteroUtilityGreaterThanOrEqualThreshold(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // r8d

  if ( PpmHeteroMinRelativePerformance && a5 < (unsigned __int8)PpmMaxCoreClasses )
  {
    v6 = *(_DWORD *)(PpmHeteroMinRelativePerformance + 4LL * a5);
  }
  else
  {
    v6 = 0x10000;
  }
  if ( a2 * a1 > a3 )
  {
    a3 = a2 * a1;
  }
  return 100 * a3 >= a1 * ((10000 * a4 * (unsigned __int64)v6) >> 16) && a1;
}
