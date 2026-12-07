/*
 * XREFs of MiCreateInitialLargeLeafPfns
 * Callers:
 *     MiDeleteSectionCluster
 *     MiInitializeNewPfns
 *     MxInsertFreePages
 * Callees:
 *     <none>
 */

__m128i *__fastcall MiCreateInitialLargeLeafPfns(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  __int64 v6; // r10
  __int64 v8; // rdi
  __m128i v9; // xmm0
  __m128i *result; // rax
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  unsigned __int32 v13; // ecx
  __int64 v14; // r9
  __m128i v15; // xmm2
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __m128i si128; // [rsp+0h] [rbp-38h] BYREF
  __m128i v19; // [rsp+10h] [rbp-28h] BYREF
  __m128i v20; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1;
  v8 = MiPageSizes[a3];
  si128 = _mm_load_si128((const __m128i *)&xmmword_140E2EE40);
  v19 = _mm_load_si128((const __m128i *)&xmmword_140E2EE50);
  v9 = _mm_load_si128((const __m128i *)&xmmword_140E2EE60);
  v20.m128i_i64[0] = v9.m128i_i64[0];
  v20.m128i_i64[1] = ((unsigned __int64)a5 << 43) ^ (v9.m128i_i64[1] ^ ((unsigned __int64)a5 << 43)) & 0xFFE007FFFFFFFFFFuLL;
  result = (__m128i *)(48 * a1 - 0x220000000000LL);
  if ( a6 )
  {
    v19.m128i_i64[1] |= 0x8000000000000000uLL;
  }
  v11 = _mm_loadu_si128(&v19);
  v12 = _mm_loadu_si128(&si128);
  v13 = (a4 << 22) ^ ((a4 << 22) ^ v20.m128i_i32[0]) & 0xFF3FFFFF;
  v14 = v8 - 1;
  v20.m128i_i32[0] = v13;
  v15 = _mm_loadu_si128(&v20);
  do
  {
    if ( (v14 & v6) == 0 )
    {
      if ( !--a2 )
      {
        return result;
      }
      ++v6;
      result += 3;
    }
    v16 = v8 - (v6 & v14);
    if ( ((v6 ^ (v6 + a2 - 1)) & ~(v8 - 1)) == 0 )
    {
      v16 = a2;
    }
    if ( v16 >= 2 )
    {
      v17 = v16 >> 1;
      do
      {
        _mm_stream_si128(result, v12);
        _mm_stream_si128(result + 1, v11);
        _mm_stream_si128(result + 2, v15);
        _mm_stream_si128(result + 3, v12);
        _mm_stream_si128(result + 4, v11);
        _mm_stream_si128(result + 5, v15);
        result += 6;
        --v17;
      }
      while ( v17 );
    }
    if ( (v16 & 1) != 0 )
    {
      _mm_stream_si128(result, v12);
      _mm_stream_si128(result + 1, v11);
      _mm_stream_si128(result + 2, v15);
    }
    _mm_sfence();
    v6 += v16;
    result = (__m128i *)(48 * v6 - 0x220000000000LL);
    a2 -= v16;
  }
  while ( a2 );
  return result;
}
