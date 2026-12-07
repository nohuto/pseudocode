/*
 * XREFs of RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId
 * Callers:
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpMuiRegGetFallbackInstalledLanguageInfoByLangId(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _OWORD *a4,
        _WORD *a5)
{
  int v5; // r11d
  __int16 i; // dx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+0h] [rbp-28h]

  v5 = a3;
  v13 = 0LL;
  HIDWORD(v13) = 0;
  if ( !a1 || !a2 || !a4 )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < 4; ++i )
  {
    v9 = (*(unsigned __int16 *)(a2 + 8) >> (2 * i)) & 3;
    if ( v9 )
    {
      if ( v9 == 2 )
      {
        v10 = 28LL * *(__int16 *)(a2 + 2LL * i + 12);
        v11 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        if ( *(_WORD *)(v10 + v11 + 4) == (_WORD)v5 )
        {
          *a4 = *(_OWORD *)(v10 + v11);
          *(_OWORD *)((char *)a4 + 12) = *(_OWORD *)(v10 + v11 + 12);
          *a5 = *(_WORD *)(a2 + 2LL * i + 12);
          return 0LL;
        }
      }
      else if ( v9 == 1 && *(__int16 *)(a2 + 2LL * i + 12) == v5 )
      {
        LOWORD(v13) = v13 | 1;
        WORD2(v13) = v5;
        *a5 = -1;
        *a4 = v13;
        *(_OWORD *)((char *)a4 + 12) = 0LL;
        return 0LL;
      }
    }
  }
  return 3221225524LL;
}
