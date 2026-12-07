/*
 * XREFs of EtwpGetTimeZoneInformation
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpQueryTimeZoneInformationWorker
 */

__int64 __fastcall EtwpGetTimeZoneInformation(char *a1)
{
  int TimeZoneInformationWorker; // edi
  __m128i v3; // xmm2
  __m128i v4; // xmm3
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  _OWORD v14[9]; // [rsp+20h] [rbp-69h] BYREF
  __m128i v15[2]; // [rsp+B0h] [rbp+27h]

  memset_thunk_772440563353939046(v14, 0, 0xACuLL);
  TimeZoneInformationWorker = RtlpQueryTimeZoneInformationWorker((char *)v14, 0xACuLL);
  if ( TimeZoneInformationWorker < 0 )
  {
    memset_thunk_772440563353939046(a1, 0, 0xACuLL);
  }
  else
  {
    v3 = (__m128i)v14[4];
    v4 = (__m128i)v14[5];
    v5 = v14[1];
    *(_OWORD *)a1 = v14[0];
    v6 = v14[2];
    *((_OWORD *)a1 + 1) = v5;
    v7 = v14[3];
    *((_OWORD *)a1 + 2) = v6;
    v8 = v14[6];
    *((_OWORD *)a1 + 3) = v7;
    v9 = v14[7];
    *((__m128i *)a1 + 4) = v3;
    *((__m128i *)a1 + 5) = v4;
    *((_OWORD *)a1 + 6) = v8;
    v10 = v14[8];
    *((_OWORD *)a1 + 7) = v9;
    v11 = v15[0];
    *((_OWORD *)a1 + 8) = v10;
    v12 = *(__m128i *)((char *)v15 + 12);
    *((__m128i *)a1 + 9) = v11;
    *(__m128i *)(a1 + 156) = v12;
    *((_WORD *)a1 + 34) = _mm_extract_epi16(v3, 2);
    *((_WORD *)a1 + 35) = _mm_extract_epi16(v3, 3);
    *((_WORD *)a1 + 37) = _mm_extract_epi16(v3, 4);
    *((_WORD *)a1 + 36) = _mm_extract_epi16(v4, 1);
    *((_WORD *)a1 + 38) = _mm_extract_epi16(v3, 5);
    *((_WORD *)a1 + 39) = _mm_extract_epi16(v3, 6);
    *((_WORD *)a1 + 40) = _mm_extract_epi16(v3, 7);
    *((_WORD *)a1 + 41) = _mm_cvtsi128_si32(v4);
    *((_WORD *)a1 + 76) = _mm_extract_epi16(v11, 4);
    *((_WORD *)a1 + 77) = _mm_extract_epi16(v11, 5);
    *((_WORD *)a1 + 79) = _mm_cvtsi128_si32(v12);
    *((_WORD *)a1 + 78) = _mm_extract_epi16(v12, 5);
    *((_WORD *)a1 + 80) = _mm_extract_epi16(v12, 1);
    *((_WORD *)a1 + 81) = _mm_extract_epi16(v12, 2);
    *((_WORD *)a1 + 82) = _mm_extract_epi16(v12, 3);
    *((_WORD *)a1 + 83) = _mm_extract_epi16(v12, 4);
  }
  return (unsigned int)TimeZoneInformationWorker;
}
