/*
 * XREFs of KiReduceAffinityToRankListMinimums
 * Callers:
 *     KiChooseTargetProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReduceAffinityToRankListMinimums(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // r11
  unsigned __int8 v6; // r8

  v2 = 0LL;
  v4 = 0;
  v5 = -1;
  do
  {
    if ( ((1LL << v4) & a1) != 0 )
    {
      v6 = *(_BYTE *)(a2 + v4);
      if ( v6 == v5 )
      {
        v2 |= 1LL << v4;
      }
      else if ( v6 < v5 )
      {
        v5 = *(_BYTE *)(a2 + v4);
        v2 = 1LL << v4;
      }
    }
    ++v4;
  }
  while ( v4 < 0x40u );
  return v2;
}
