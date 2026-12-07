/*
 * XREFs of RtlFillMemoryNonTemporal
 * Callers:
 *     RtlFillNonVolatileMemory
 * Callees:
 *     <none>
 */

void RtlFillMemoryNonTemporal(void *Destination, SIZE_T Length, const UCHAR Value)
{
  __int64 v3; // r8
  char *v4; // rdx
  __m128i v5; // xmm0
  SIZE_T v6; // r9
  SIZE_T i; // r9
  bool v8; // cc

  if ( Length >= 8 )
  {
    v3 = 0x101010101010101LL * Value;
    if ( Length < 0x4F )
    {
      goto LABEL_23;
    }
    if ( ((unsigned __int8)Destination & 0xF) != 0 )
    {
      _mm_stream_si32((int *)Destination, v3);
      if ( ((unsigned __int8)Destination & 8) == 0 )
      {
        _mm_stream_si32((int *)Destination + 2, v3);
      }
      v4 = (char *)Destination + Length;
      Destination = (void *)(((unsigned __int64)Destination + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      Length = v4 - (_BYTE *)Destination;
    }
    v5 = (__m128i)_mm_movelh_ps((__m128)(unsigned __int64)v3, (__m128)(unsigned __int64)v3);
    v6 = Length >> 7;
    if ( !(Length >> 7) )
    {
      goto LABEL_24;
    }
    do
    {
      _mm_stream_si128((__m128i *)Destination, v5);
      _mm_stream_si128((__m128i *)Destination + 1, v5);
      Destination = (char *)Destination + 128;
      _mm_stream_si128((__m128i *)Destination - 6, v5);
      _mm_stream_si128((__m128i *)Destination - 5, v5);
      --v6;
      _mm_stream_si128((__m128i *)Destination - 4, v5);
      _mm_stream_si128((__m128i *)Destination - 3, v5);
      _mm_stream_si128((__m128i *)Destination - 2, v5);
      _mm_stream_si128((__m128i *)Destination - 1, v5);
    }
    while ( v6 );
    Length &= 0x7Fu;
    if ( Length )
    {
LABEL_24:
      for ( i = Length >> 4; i; --i )
      {
        _mm_stream_si128((__m128i *)Destination, v5);
        Destination = (char *)Destination + 16;
      }
      Length &= 0xFu;
      if ( Length )
      {
LABEL_23:
        while ( 1 )
        {
          v8 = Length <= 8;
          Length -= 8LL;
          if ( v8 )
          {
            break;
          }
          _mm_stream_si32((int *)Destination, v3);
          Destination = (char *)Destination + 8;
        }
        _mm_stream_si32((int *)((char *)Destination + Length), v3);
      }
    }
    _mm_sfence();
  }
  else
  {
    for ( ; Length; --Length )
    {
      *((char *)Destination + Length - 1) = Value;
    }
  }
}
