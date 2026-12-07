/*
 * XREFs of HvMoveLayoutStats
 * Callers:
 *     HvCheckBin
 *     HvCheckHive
 * Callees:
 *     <none>
 */

__int64 __fastcall HvMoveLayoutStats(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // xmm1_8

  result = 0LL;
  v2 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 8)), _mm_loadl_epi64((const __m128i *)a1)).m128i_u64[0];
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = v2;
  return result;
}
