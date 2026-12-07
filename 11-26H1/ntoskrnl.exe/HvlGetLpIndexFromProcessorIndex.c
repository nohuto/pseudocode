/*
 * XREFs of HvlGetLpIndexFromProcessorIndex
 * Callers:
 *     HvlEnlightenProcessor
 *     HvlGetVpSintMessagePage
 *     HvlInitializeProcessor
 *     HvlpInitializeBootProcessor
 *     HvlSetPlatformIdleState
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmScaleIdleStateValues
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlGetLpIndexFromProcessorIndex(unsigned int a1)
{
  unsigned int v2; // ecx
  unsigned int *v4; // rax

  v2 = 0;
  if ( byte_140E0A9DC )
  {
    return a1;
  }
  v4 = (unsigned int *)HvlpLogicalProcessorRegions;
  while ( v2 < (unsigned int)HvlpLogicalProcessorCount )
  {
    if ( v4[5] == a1 )
    {
      return v4[1];
    }
    ++v2;
    v4 += 26;
  }
  return 0xFFFFFFFFLL;
}
