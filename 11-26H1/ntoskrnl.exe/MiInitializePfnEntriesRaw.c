/*
 * XREFs of MiInitializePfnEntriesRaw
 * Callers:
 *     MiCreateInitialPfns
 * Callees:
 *     <none>
 */

void __fastcall MiInitializePfnEntriesRaw(__m128i *a1, const __m128i *a2, unsigned __int64 a3)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v5; // xmm2
  unsigned __int64 v6; // rax

  v3 = _mm_loadu_si128(a2);
  v4 = _mm_loadu_si128(a2 + 1);
  v5 = _mm_loadu_si128(a2 + 2);
  if ( a3 >= 2 )
  {
    v6 = a3 >> 1;
    do
    {
      _mm_stream_si128(a1, v3);
      _mm_stream_si128(a1 + 1, v4);
      _mm_stream_si128(a1 + 2, v5);
      _mm_stream_si128(a1 + 3, v3);
      _mm_stream_si128(a1 + 4, v4);
      _mm_stream_si128(a1 + 5, v5);
      a1 += 6;
      --v6;
    }
    while ( v6 );
  }
  if ( (a3 & 1) != 0 )
  {
    _mm_stream_si128(a1, v3);
    _mm_stream_si128(a1 + 1, v4);
    _mm_stream_si128(a1 + 2, v5);
  }
  _mm_sfence();
}
