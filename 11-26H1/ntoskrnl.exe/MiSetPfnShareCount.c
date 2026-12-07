/*
 * XREFs of MiSetPfnShareCount
 * Callers:
 *     MiFreeLargeZeroPages
 *     MiMakeShadowPageTableRange
 *     MiZeroAndReleasePages
 * Callees:
 *     <none>
 */

signed __int64 __fastcall MiSetPfnShareCount(__int64 a1, __int64 a2)
{
  signed __int64 v2; // r9
  signed __int64 result; // rax
  signed __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  result = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 24),
             a2 ^ (v2 ^ a2) & 0xC000000000000000uLL,
             v2);
  if ( v2 != result )
  {
    do
    {
      v5 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(a1 + 24),
                 a2 ^ (result ^ a2) & 0xC000000000000000uLL,
                 result);
    }
    while ( v5 != result );
  }
  return result;
}
