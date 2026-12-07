/*
 * XREFs of RtlpMuiRegGetFallbackLanguageInfoByName
 * Callers:
 *     RtlGetUILanguageInfo
 *     RtlpAutoCompleteLanguageFallback
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 * Callees:
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetOrAddString
 */

__int64 __fastcall RtlpMuiRegGetFallbackLanguageInfoByName(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int16 v10; // r9
  __int16 i; // dx
  __int16 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  DWORD Lcid; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF
  __int16 v19; // [rsp+70h] [rbp+8h] BYREF

  Lcid = 0;
  DestinationString = 0LL;
  v19 = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v9 = a5;
  if ( !a5 )
  {
    return 3221225485LL;
  }
  if ( (int)RtlpMuiRegGetOrAddString(a1, (__int64)a3, 0, &v19) >= 0 )
  {
    v10 = v19;
    for ( i = 0; i < 4; ++i )
    {
      v12 = (*(_WORD *)(a2 + 8) >> (2 * i)) & 3;
      v13 = *(__int16 *)(a2 + 2LL * i + 12);
      if ( v12 == 2 )
      {
        v14 = 28 * v13;
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
        if ( *(_WORD *)(v14 + v15 + 6) == v19 )
        {
          result = 0LL;
          *(_OWORD *)v9 = *(_OWORD *)(v14 + v15);
          *(_OWORD *)(v9 + 12) = *(_OWORD *)(v14 + v15 + 12);
          return result;
        }
      }
      else if ( (_WORD)v13 != v19 && v12 != 3 )
      {
        result = 0LL;
        *(_OWORD *)v9 = 0LL;
        *(_OWORD *)(v9 + 12) = 0LL;
        *(_WORD *)(v9 + 6) = v10;
        return result;
      }
    }
  }
  if ( a4
    && (RtlInitUnicodeString(&DestinationString, a3), RtlCultureNameToLCID(&DestinationString, &Lcid))
    && Lcid != 4096 )
  {
    return RtlpMuiRegGetFallbackLanguageInfoByLangId(a1, a2, Lcid, 0, v9);
  }
  else
  {
    return 3221225524LL;
  }
}
