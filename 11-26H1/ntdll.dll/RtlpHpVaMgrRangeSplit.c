/*
 * XREFs of RtlpHpVaMgrRangeSplit
 * Callers:
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVaMgrRangeSplit(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  __int64 v4; // r10
  __int64 v5; // r11
  unsigned __int64 v6; // r8

  v3 = *(_WORD *)(a2 + 24) - a3;
  v4 = a2 + 32 * a3;
  *(_WORD *)(v4 + 26) = a3;
  *(_WORD *)(v4 + 24) = v3;
  *(_WORD *)(a2 + 24) = a3;
  *(_BYTE *)v4 &= ~2u;
  *(_BYTE *)v4 |= 1u;
  v5 = *(unsigned __int16 *)(v4 + 24);
  v6 = a2 + 32 * (v5 + a3);
  *(_OWORD *)(v4 + 8) = *(_OWORD *)(a2 + 8);
  if ( v6 < 32LL * *(unsigned __int16 *)(a1 + 40) + (a2 & ~(32 * (unsigned __int64)*(unsigned __int16 *)(a1 + 40) - 1)) )
  {
    *(_WORD *)(v6 + 26) = v5;
  }
  return v4;
}
