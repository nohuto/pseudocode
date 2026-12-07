/*
 * XREFs of HvlpGetLpcbByLpIndex
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlGetApicIdFromLpIndex
 *     HvlGetLpStatsPageByLpIndex
 *     HvlGetVpSintMessagePage
 *     HvlInitializeProcessor
 *     HvlpInitializeBootProcessor
 *     HvlQueryHypervisorProcessorNodeNumber
 *     HvlQueryProcessorTopologyEx
 *     HvlSharedIsr
 *     PpmHvSnapPerformanceAccumulation
 * Callees:
 *     <none>
 */

__int128 *__fastcall HvlpGetLpcbByLpIndex(unsigned int a1)
{
  __int128 *result; // rax
  unsigned int i; // edx

  if ( a1 >= (unsigned int)HvlpLogicalProcessorCount
    || (result = (__int128 *)((char *)HvlpLogicalProcessorRegions + 104 * a1), *((_DWORD *)result + 1) != a1) )
  {
    result = (__int128 *)HvlpLogicalProcessorRegions;
    for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
    {
      if ( *((_DWORD *)result + 1) == a1 )
      {
        return result;
      }
      result = (__int128 *)((char *)result + 104);
    }
    result = 0LL;
    if ( !a1 )
    {
      return &xmmword_140E3EFE0;
    }
  }
  return result;
}
