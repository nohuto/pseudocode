/*
 * XREFs of HvlpProxySyntheticClusterIpi
 * Callers:
 *     HvlSendSyntheticClusterIpi
 * Callees:
 *     HvlpRequestProxyInterruptDoorbellGhcbEx
 *     HvlpRequestProxyInterruptDoorbellGhcbNormal
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KeGetPrcb
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall HvlpProxySyntheticClusterIpi(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int16 v3; // di
  unsigned __int64 v4; // r14
  unsigned int v5; // r15d
  __int64 v7; // rbp
  unsigned __int64 v8; // rdx
  unsigned int v9; // r11d

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v4 = a2;
  v5 = a2 & 0x1F;
  v7 = 16 * (a2 >> 5);
  while ( 1 )
  {
    while ( v2 )
    {
      _BitScanForward64(&v8, v2);
      v2 &= ~(1LL << v8);
      v9 = *((_DWORD *)qword_140F27D28 + 64 * v3 + (unsigned __int8)v8);
      if ( v9 == KeGetPcr()->Prcb.Number
        && _bittest64((const signed __int64 *)&KeFeatureBits2, 0x29u)
        && (unsigned int)RtlCountSetBitsAffinityEx((unsigned __int16 *)a1) == 1 )
      {
        __writemsr(0x83Fu, v4);
        return 0LL;
      }
      _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)(KeGetPrcb(v9) + 36008) + v7 + 512), v5);
    }
    if ( ++v3 >= *(_WORD *)a1 )
    {
      break;
    }
    v2 = *(_QWORD *)(a1 + 8LL * v3 + 8);
  }
  if ( HvlpUseExtendedProcessorSetHypercalls() )
  {
    return HvlpRequestProxyInterruptDoorbellGhcbEx(a1);
  }
  else
  {
    return HvlpRequestProxyInterruptDoorbellGhcbNormal(a1);
  }
}
