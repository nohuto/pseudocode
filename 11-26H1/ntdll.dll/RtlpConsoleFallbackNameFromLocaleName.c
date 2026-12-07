/*
 * XREFs of RtlpConsoleFallbackNameFromLocaleName
 * Callers:
 *     RtlpFilterandReplaceConsoleLanguages
 * Callees:
 *     _wcsicmp
 *     RtlInitUnicodeString
 *     RtlpGetAlternateCodePage
 *     RtlpLoadNlsData
 *     RtlpNlsGetLcidIndex
 *     RtlpNlsGetNameIndex
 */

__int64 __fastcall RtlpConsoleFallbackNameFromLocaleName(
        wchar_t *String2,
        __int64 a2,
        _BYTE *a3,
        ULONG *a4,
        __int64 a5,
        unsigned __int16 a6)
{
  char v8; // bp
  __int64 v10; // rbx
  int LcidIndex; // eax
  __int64 v12; // rsi
  int NameIndex; // eax
  __int64 v14; // r10
  int v15; // r9d
  int v16; // r8d
  __int64 v17; // rcx
  int v18; // r14d
  unsigned int v19; // eax
  int v20; // edx
  const WCHAR *v21; // rdx
  __int16 i; // cx
  wchar_t *v24; // rbx
  const wchar_t *v25; // rsi
  int v26; // eax
  __int64 v27; // rax
  int v28; // r13d
  __int64 v29; // rcx
  int v30; // ebp
  int v31; // eax
  int v32; // edx
  __int64 v33; // rax
  int AlternateCodePage; // edx
  int v35; // eax
  unsigned __int16 v36; // [rsp+20h] [rbp-58h]
  _QWORD v37[10]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 v38; // [rsp+80h] [rbp+8h]

  v37[0] = 0LL;
  v8 = a2;
  if ( !String2 )
  {
    return 3221225711LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  if ( a4 )
  {
    v10 = pTblPtrs;
    *a3 = 0;
    if ( !v10 )
    {
      if ( !RtlpLoadNlsData((__int64)String2, a2, (__int64)a3, a4) )
      {
        return 3221225473LL;
      }
      v10 = pTblPtrs;
    }
    LcidIndex = RtlpNlsGetLcidIndex(gSystemLocale);
    v12 = LcidIndex;
    if ( LcidIndex >= 0 )
    {
      _mm_lfence();
      NameIndex = RtlpNlsGetNameIndex(String2);
      if ( NameIndex >= 0 )
      {
        v14 = *(_QWORD *)(v10 + 8);
        v15 = *(unsigned __int16 *)(v10 + 48);
        v16 = v15 * *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 8 * v12 + 4);
        v36 = *(_WORD *)(v14 + v16 + 112);
        v38 = *(_WORD *)(v14 + v16 + 110);
        _mm_lfence();
        v17 = v15 * *(unsigned __int16 *)(*(_QWORD *)(v10 + 24) + 8LL * NameIndex + 2);
        v18 = *(unsigned __int16 *)(v14 + v17 + 110);
        v19 = (unsigned __int16)v18;
        if ( (unsigned __int16)(v18 - 1250) <= 7u )
        {
          v20 = 149;
          LOWORD(v19) = v18 - 1250;
          if ( _bittest(&v20, v19) )
          {
            *a3 = 0;
            v21 = String2;
LABEL_24:
            RtlInitUnicodeString((PUNICODE_STRING)a4, v21);
            return 0LL;
          }
        }
        v27 = *(_QWORD *)(v10 + 32);
        v28 = *(unsigned __int16 *)(v14 + v17 + 112);
        v29 = *(unsigned int *)(v14 + v17 + 276);
        v24 = (wchar_t *)(v27 + 2 * (v29 + 1));
        if ( v8 )
        {
          v26 = wcsicmp((const wchar_t *)(v27 + 2 * (v29 + 1)), String2);
          if ( !v26 )
          {
            v25 = String2;
LABEL_23:
            *a3 = v26;
            v21 = v25;
            goto LABEL_24;
          }
        }
        v25 = L"en-US";
        if ( !wcsicmp(v24, L"en") || !wcsicmp(v24, L"en-US") )
        {
          goto LABEL_20;
        }
        v30 = v28;
        if ( wcsicmp(v24, String2) )
        {
          v31 = RtlpNlsGetNameIndex(v24);
          if ( v31 < 0 )
          {
            goto LABEL_19;
          }
          _mm_lfence();
          v32 = *(unsigned __int16 *)(pTblPtrs + 48) * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8LL * v31 + 2);
          v33 = *(_QWORD *)(pTblPtrs + 8);
          v18 = *(unsigned __int16 *)(v33 + v32 + 110);
          v30 = *(unsigned __int16 *)(v33 + v32 + 112);
        }
        AlternateCodePage = RtlpGetAlternateCodePage(a5, v24, v37);
        if ( !a6 || AlternateCodePage || a6 == v18 || a6 == v30 )
        {
          if ( v18 == v38 || v18 == v36 || v30 == v38 || v30 == v36 )
          {
            goto LABEL_20;
          }
          if ( AlternateCodePage )
          {
            if ( AlternateCodePage != -1 )
            {
              for ( i = 0; i < AlternateCodePage; ++i )
              {
                if ( *(__int16 *)(v37[0] + 2LL * i) > 0 )
                {
                  v35 = *(__int16 *)(v37[0] + 2LL * i);
                  if ( v35 == v38 || v35 == v36 )
                  {
                    goto LABEL_20;
                  }
                }
              }
              goto LABEL_19;
            }
LABEL_20:
            if ( wcsicmp(v24, L"en") )
            {
              v25 = v24;
            }
            LOBYTE(v26) = wcsicmp(v25, String2) != 0;
            goto LABEL_23;
          }
        }
LABEL_19:
        v24 = L"en-US";
        goto LABEL_20;
      }
      return 3221225711LL;
    }
    return 3221225473LL;
  }
  return 3221225714LL;
}
