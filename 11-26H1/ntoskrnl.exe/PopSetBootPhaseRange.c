/*
 * XREFs of PopSetBootPhaseRange
 * Callers:
 *     PopSetRange
 * Callees:
 *     RtlSetBits
 */

void __fastcall PopSetBootPhaseRange(__int64 a1, ULONG a2, ULONG a3)
{
  unsigned int i; // r9d

  for ( i = a2; i < a3 + a2; ++i )
  {
    if ( !_bittest64(*(const signed __int64 **)(a1 + 56), i) )
    {
      *(_BYTE *)(((unsigned __int64)i >> 3) + *(_QWORD *)(a1 + 72)) &= ~(1 << (i & 7));
    }
  }
  RtlSetBits((PRTL_BITMAP)(a1 + 48), a2, a3);
}
