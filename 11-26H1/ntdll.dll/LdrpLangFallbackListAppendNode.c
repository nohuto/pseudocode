/*
 * XREFs of LdrpLangFallbackListAppendNode
 * Callers:
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpAddNeutralsToMergedList
 *     RtlpFilterandReplaceConsoleLanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     memmove
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpNlsGetNameIndex
 *     wcslen
 */

__int64 __fastcall LdrpLangFallbackListAppendNode(
        unsigned __int16 **a1,
        __int64 a2,
        char a3,
        __int16 *a4,
        wchar_t *String)
{
  __int16 *v5; // rdi
  __int64 v6; // rax
  __int64 v8; // rbx
  unsigned __int16 *v9; // r12
  size_t v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  wchar_t *j; // rcx
  __int64 v14; // r8
  ULONG *v15; // r9
  unsigned __int64 v16; // rdi
  _QWORD *v17; // rbp
  __int64 v18; // r14
  __int64 v19; // rbp
  int i; // edi
  __int64 v21; // rax
  int v22; // r14d
  __int64 v23; // rdi
  int NameIndex; // eax
  unsigned __int16 *v25; // r15
  __int64 v26; // rbp
  int k; // edi
  wchar_t *v28; // rcx
  __int16 m; // dx
  char v30; // r9
  __int64 result; // rax
  unsigned __int16 v32; // dx
  __int64 v33; // rax
  int v34; // r8d
  __int64 v35; // r8
  __int64 v36; // rcx
  bool v37; // zf
  __int64 v38; // rdx
  wchar_t String2[88]; // [rsp+60h] [rbp-F8h] BYREF

  v5 = a4;
  v6 = a2;
  if ( !a1 || !*a1 || !String || !a4 )
  {
    return 3221225485LL;
  }
  v8 = -1LL;
  *a4 = -1;
  if ( a2 )
  {
    v9 = *a1;
    if ( *a1 )
    {
      v10 = 2 * wcslen(String);
      if ( v10 >= 0xFFFE )
      {
        LOWORD(v10) = -4;
      }
      if ( !(_WORD)v10 || (unsigned int)(unsigned __int16)v10 + 2 > 0x55 )
      {
        goto LABEL_45;
      }
      v11 = (unsigned __int16)v10;
      memmove(String2, String, (unsigned __int16)v10);
      v16 = v11 >> 1;
      if ( v16 >= 85 )
      {
        _report_rangecheckfailure();
      }
      v17 = g_RegInfo;
      String2[v16] = 0;
      if ( v17 )
      {
        v18 = v17[3];
        if ( v18 )
        {
          if ( *(_QWORD *)(v18 + 16) && String2[0] )
          {
            v19 = v17[4];
            if ( v19 )
            {
              for ( i = 0; i < *(unsigned __int16 *)(v19 + 6); ++i )
              {
                v12 = *(__int16 *)(*(_QWORD *)(v19 + 16) + 2LL * i);
                j = (wchar_t *)(*(_QWORD *)(v19 + 24) + 2 * v12);
                if ( j == String2 || !wcsicmp(j, String2) )
                {
                  if ( i < 0 )
                  {
                    break;
                  }
                  goto LABEL_23;
                }
              }
            }
            LOWORD(i) = -1;
LABEL_23:
            if ( (i & 0x8000u) == 0 )
            {
              for ( j = 0LL; ; LOWORD(j) = (_WORD)j + 1 )
              {
                if ( (unsigned __int16)j >= *(_WORD *)(v18 + 6) )
                {
                  goto LABEL_29;
                }
                v12 = 28LL * (unsigned __int16)j;
                v21 = *(_QWORD *)(v18 + 16);
                if ( *(_WORD *)(v21 + v12 + 6) == (_WORD)i )
                {
                  break;
                }
              }
              v22 = *(unsigned __int16 *)(v21 + v12 + 4);
LABEL_32:
              v25 = v9;
              if ( ((v22 - 4096) & 0xFFFFFBFF) != 0 )
              {
                goto LABEL_33;
              }
              goto LABEL_73;
            }
          }
        }
      }
LABEL_29:
      v23 = pTblPtrs;
      if ( !pTblPtrs )
      {
        if ( !RtlpLoadNlsData((__int64)j, v12, v14, v15) )
        {
LABEL_44:
          v5 = a4;
LABEL_45:
          v6 = a2;
          goto LABEL_46;
        }
        v23 = pTblPtrs;
      }
      NameIndex = RtlpNlsGetNameIndex(String2);
      if ( NameIndex >= 0 )
      {
        v22 = *(_DWORD *)(*(_QWORD *)(v23 + 24) + 8LL * NameIndex + 4) & 0x7FFFFFFF;
        goto LABEL_32;
      }
      if ( RtlpIsCustomLocale(String2) )
      {
        v25 = v9;
        if ( !RtlpMatchUILanguage(String2) && RtlpMatchUserLanguage(String2, v38) )
        {
          v22 = 3072;
LABEL_33:
          if ( !*String )
          {
            goto LABEL_74;
          }
          v26 = *(_QWORD *)(a2 + 32);
          if ( !v26 )
          {
            goto LABEL_60;
          }
          for ( k = 0; ; ++k )
          {
            if ( k >= *(unsigned __int16 *)(v26 + 6) )
            {
              goto LABEL_60;
            }
            v28 = (wchar_t *)(*(_QWORD *)(v26 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v26 + 16) + 2LL * k));
            if ( v28 == String || !wcsicmp(v28, String) )
            {
              break;
            }
          }
          if ( k < 0 )
          {
LABEL_60:
            LOWORD(k) = -1;
          }
          if ( (k & 0x8000u) != 0 )
          {
LABEL_74:
            LOWORD(k) = -1;
          }
          for ( m = 0; ; ++m )
          {
            if ( m >= (int)v9[2] )
            {
              goto LABEL_44;
            }
            v33 = *((_QWORD *)v25 + 3);
            v34 = *(unsigned __int16 *)(v33 + 6LL * m);
            if ( v34 != 2 )
            {
              break;
            }
            v35 = *(__int16 *)(v33 + 6LL * m + 4);
            v36 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
            if ( (__int16)k > 0 && (_WORD)k == *(_WORD *)(v36 + 28 * v35 + 6) )
            {
LABEL_62:
              v5 = a4;
              result = 0LL;
              *a4 = m;
              if ( m < 0 )
              {
                goto LABEL_45;
              }
              return result;
            }
            if ( v22 )
            {
              v37 = v22 == *(unsigned __int16 *)(v36 + 28 * v35 + 4);
LABEL_58:
              if ( v37 )
              {
                goto LABEL_62;
              }
              continue;
            }
LABEL_59:
            ;
          }
          if ( v34 == 1 )
          {
            if ( !v22 )
            {
              goto LABEL_59;
            }
            v37 = *(__int16 *)(v33 + 6LL * m + 4) == v22;
          }
          else
          {
            if ( v34 != 3 || (_WORD)k == 0xFFFF )
            {
              goto LABEL_59;
            }
            v37 = *(_WORD *)(v33 + 6LL * m + 4) == (unsigned __int16)k;
          }
          goto LABEL_58;
        }
LABEL_73:
        v22 = 0;
        goto LABEL_33;
      }
      goto LABEL_44;
    }
  }
LABEL_46:
  v30 = 0;
  if ( !a3 )
  {
    v30 = 2;
  }
  do
  {
    v37 = String[++v8] == 0;
  }
  while ( !v37 );
  result = RtlpMuiRegAddMultiSzToLangFallbackList(v6, String, (int)v8 + 1, v30, 2, 1u, a1);
  if ( (int)result >= 0 )
  {
    v32 = (*a1)[2];
    if ( v32 )
    {
      *v5 = v32 - 1;
    }
  }
  return result;
}
