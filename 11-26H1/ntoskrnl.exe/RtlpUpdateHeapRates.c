/*
 * XREFs of RtlpUpdateHeapRates
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 * Callees:
 *     <none>
 */

void __fastcall RtlpUpdateHeapRates(const __m128i *a1, int a2)
{
  int v2; // edx
  int v3; // edx

  v2 = a2 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ++a1[39].m128i_i32[3];
      }
    }
    else
    {
      ++a1[39].m128i_i32[2];
    }
  }
  else
  {
    a1[39].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(a1 + 39), (__m128i)_xmm).m128i_u64[0];
  }
}
