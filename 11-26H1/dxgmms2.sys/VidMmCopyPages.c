/*
 * XREFs of ?VidMmCopyPages@@YAXPEAX0_K@Z
 * Callers:
 *     TransferContentWithCpu
 * Callees:
 *     <none>
 */

void __fastcall VidMmCopyPages(char *a1, __m128i *a2, __int64 a3)
{
  char *v3; // r9
  char *v5; // rax
  __m128i *v6; // r8
  __m128i *v7; // r11
  signed __int64 v8; // rdx
  __int64 v9; // rbx
  __m128i si128; // xmm2
  __m128i v11; // xmm1
  __m128i v12; // xmm0

  v3 = &a1[a3];
  v5 = a1;
  if ( a1 < &a1[a3] )
  {
    v6 = a2;
    do
    {
      v7 = v6 + 2;
      v8 = a1 - (char *)a2;
      v9 = 64LL;
      do
      {
        si128 = _mm_stream_load_si128(v7 - 1);
        v11 = _mm_stream_load_si128(v7);
        v12 = _mm_stream_load_si128(v7 + 1);
        _mm_stream_si128((__m128i *)((char *)v7 + v8 - 32), _mm_stream_load_si128(v7 - 2));
        _mm_stream_si128((__m128i *)((char *)v7 + v8 - 16), si128);
        _mm_stream_si128((__m128i *)((char *)v7 + v8), v11);
        _mm_stream_si128((__m128i *)((char *)v7 + v8 + 16), v12);
        v7 += 4;
        --v9;
      }
      while ( v9 );
      _mm_sfence();
      v5 += 4096;
      v6 += 256;
    }
    while ( v5 < v3 );
  }
}
