/*
 * XREFs of HvlSendSyntheticClusterIpi
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAffinityToVirtualAffinity
 *     HvlpFastSendSyntheticClusterIpiEx
 *     HvlpProxySyntheticClusterIpi
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlpUseExtendedProcessorSetHypercalls
 */

__int64 __fastcall HvlSendSyntheticClusterIpi(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // r9d
  char v4; // r10
  unsigned __int64 v5; // rax
  __int64 v6; // r9

  if ( HvlEnlightenments < 0 && (HvlpFlags & 8) != 0 )
  {
    return HvlpProxySyntheticClusterIpi(a1, a2);
  }
  if ( HvlpUseExtendedProcessorSetHypercalls() )
  {
    if ( ((HvlpFlags >> 8) & 0xF) + 4 > 0xE || v4 >= 0 )
    {
      return HvlpSlowSendSyntheticClusterIpiEx(v2, v3);
    }
    else
    {
      return HvlpFastSendSyntheticClusterIpiEx(v2, v3);
    }
  }
  else
  {
    v5 = HvlpAffinityToVirtualAffinity(*(_QWORD *)(v2 + 8));
    return (unsigned __int16)HvcallInitiateHypercall(65547LL, v6, v5) != 0 ? 0xC0000001 : 0;
  }
}
