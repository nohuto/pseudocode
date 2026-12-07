/*
 * XREFs of RtlpMuiRegGetFallbackLanguageInfoByIndex
 * Callers:
 *     RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpMuiRegGetFallbackLanguageInfoByIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        _OWORD *a6)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 result; // rax
  __int128 v11; // [rsp+0h] [rbp-28h]

  if ( !a1 || !a2 || !a6 || !a5 || (unsigned __int16)a3 > 3u )
  {
    return 3221225485LL;
  }
  switch ( (*(unsigned __int16 *)(a2 + 8) >> (2 * a3)) & 3 )
  {
    case 0:
      return 3221225473LL;
    case 1:
      v6 = 0LL;
      v11 = 0LL;
      WORD3(v11) = -1;
      WORD2(v11) = *(_WORD *)(a2 + 2LL * (__int16)a3 + 12);
      goto LABEL_11;
    case 2:
      _mm_lfence();
      a3 = *(__int16 *)(a2 + 2LL * (__int16)a3 + 12);
      if ( (a3 & 0x8000u) == 0LL )
      {
        v8 = *(_QWORD *)(a1 + 24);
        if ( (int)a3 < *(unsigned __int16 *)(v8 + 6) )
        {
          v9 = *(_QWORD *)(v8 + 16);
          v7 = *(_OWORD *)(v9 + 28 * a3);
          v6 = *(_OWORD *)(v9 + 28 * a3 + 12);
          goto LABEL_15;
        }
      }
      break;
    case 3:
      v6 = 0LL;
      v11 = 0LL;
      WORD3(v11) = *(_WORD *)(a2 + 2LL * (__int16)a3 + 12);
LABEL_11:
      HIDWORD(v11) = v6;
      v7 = v11;
LABEL_15:
      *a6 = v7;
      *a5 = a3;
      result = 0LL;
      *(_OWORD *)((char *)a6 + 12) = v6;
      return result;
  }
  return 3221225701LL;
}
