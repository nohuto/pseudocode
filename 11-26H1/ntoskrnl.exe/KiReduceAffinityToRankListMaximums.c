/*
 * XREFs of KiReduceAffinityToRankListMaximums
 * Callers:
 *     KiPerformHeteroSoftParkElection
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReduceAffinityToRankListMaximums(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  unsigned __int8 v3; // r10
  unsigned __int8 i; // cl
  unsigned __int8 v8; // dl

  v2 = 0LL;
  v3 = 0;
  for ( i = 0; i < 0x40u; ++i )
  {
    if ( ((1LL << i) & a1) != 0 )
    {
      v8 = *(_BYTE *)(a2 + i);
      if ( v8 == v3 )
      {
        v2 |= 1LL << i;
      }
      else if ( v8 > v3 )
      {
        v3 = *(_BYTE *)(a2 + i);
        v2 = 1LL << i;
      }
    }
  }
  return v2;
}
