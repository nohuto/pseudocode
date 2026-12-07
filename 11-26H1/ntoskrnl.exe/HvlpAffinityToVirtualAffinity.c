/*
 * XREFs of HvlpAffinityToVirtualAffinity
 * Callers:
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpRequestProxyInterruptDoorbellGhcbNormal
 *     HvlSendSyntheticClusterIpi
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall HvlpAffinityToVirtualAffinity(unsigned __int64 a1)
{
  __int64 v1; // rdx
  char *i; // r8

  v1 = 0LL;
  if ( HvlpVirtualProcessorsIdentityMapped )
  {
    return a1;
  }
  for ( i = HvlpVirtualProcessorMapping; ; i += 4 )
  {
    if ( (a1 & 1) != 0 )
    {
      v1 |= 1LL << i[1];
    }
    if ( a1 < 2 )
    {
      break;
    }
    if ( (a1 & 2) != 0 )
    {
      v1 |= 1LL << i[3];
    }
    if ( a1 < 4 )
    {
      break;
    }
    a1 >>= 2;
  }
  return v1;
}
