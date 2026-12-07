/*
 * XREFs of SymCryptScsTableLoad
 * Callers:
 *     SymCryptModExpWindowed
 * Callees:
 *     SymCryptScsTableLoad128Xmm
 *     SymCryptScsTableLoadC
 */

__m128 *__fastcall SymCryptScsTableLoad(__int64 a1, unsigned int a2, __m128 *a3)
{
  if ( *(_DWORD *)(a1 + 12) == 128 )
  {
    return SymCryptScsTableLoad128Xmm(a1, a2, a3);
  }
  else
  {
    return (__m128 *)SymCryptScsTableLoadC(a1, a2, (__int64 *)a3);
  }
}
