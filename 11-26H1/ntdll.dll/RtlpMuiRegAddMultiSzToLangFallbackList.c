/*
 * XREFs of RtlpMuiRegAddMultiSzToLangFallbackList
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlLCIDToCultureName
 *     RtlpIsCustomLocale
 *     RtlpLoadNlsData
 *     RtlpMatchUILanguage
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegGetOrAddString
 *     RtlpMuiRegGrowLanguageList
 *     RtlpNlsGetNameIndex
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegAddMultiSzToLangFallbackList(
        __int64 a1,
        _WORD *a2,
        int a3,
        char a4,
        int a5,
        unsigned int a6,
        unsigned __int16 **a7)
{
  int v7; // ebx
  _WORD *v9; // rsi
  __int64 v10; // r12
  int v11; // r14d
  int v12; // eax
  int v13; // r15d
  int v14; // edi
  __int64 v15; // rbx
  size_t v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  wchar_t *j; // rcx
  __int64 v20; // r8
  ULONG *v21; // r9
  unsigned __int64 v22; // rdi
  _QWORD *v23; // r14
  __int64 v24; // r15
  __int64 v25; // r14
  int i; // edi
  unsigned int v27; // ebx
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rdi
  int NameIndex; // eax
  unsigned __int8 v32; // r14
  ULONG v33; // r12d
  int v34; // r15d
  __int64 v35; // rax
  unsigned __int16 v36; // di
  char v37; // r8
  int k; // ecx
  unsigned __int16 **v39; // r15
  unsigned __int16 *v40; // rdx
  int v41; // r8d
  int m; // ecx
  unsigned int v43; // ebx
  __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int16 *v47; // rax
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 v50; // rdx
  unsigned __int16 *LanguageList; // rax
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rax
  const wchar_t *v55; // rcx
  size_t v56; // rax
  bool v57; // zf
  __int16 v58[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v59; // [rsp+24h] [rbp-DCh]
  __int16 v60[2]; // [rsp+28h] [rbp-D8h] BYREF
  int v61; // [rsp+2Ch] [rbp-D4h]
  __int64 v62; // [rsp+30h] [rbp-D0h]
  ULONG Value; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v64; // [rsp+3Ch] [rbp-C4h]
  int v65; // [rsp+40h] [rbp-C0h]
  int v66; // [rsp+44h] [rbp-BCh]
  int v67; // [rsp+48h] [rbp-B8h]
  void *Src[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v69; // [rsp+60h] [rbp-A0h]
  int v70; // [rsp+64h] [rbp-9Ch]
  int v71; // [rsp+68h] [rbp-98h]
  PVOID BaseAddress; // [rsp+70h] [rbp-90h]
  UNICODE_STRING String; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 **v74; // [rsp+88h] [rbp-78h]
  wchar_t String2[88]; // [rsp+90h] [rbp-70h] BYREF

  v7 = 2 * a3;
  v62 = a1;
  v58[0] = 0;
  v60[0] = -1;
  v74 = a7;
  v67 = 2 * a3;
  v9 = a2;
  v10 = a1;
  *(_OWORD *)Src = 0LL;
  if ( 2 * a3 <= 0 || !a2 || !a7 || (a5 & 0xFFFFFFE0) != 0 )
  {
    return 3221225485LL;
  }
  BaseAddress = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
  if ( !BaseAddress )
  {
    return 3221225495LL;
  }
  v66 = 0;
  v69 = a5 & 8;
  v64 = 0;
  v65 = a5 & 2;
  v11 = a4 & 4;
  v61 = v11;
  v12 = a4 & 0x10;
  v13 = a5 & 4;
  v14 = a4 & 2;
  v70 = v12;
  v71 = v13;
  v59 = v14;
  while ( 1 )
  {
    if ( !v9 || !*v9 || v7 <= 0 )
    {
      v43 = v64;
      goto LABEL_57;
    }
    Value = 0;
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v9[v15] );
    Src[0] = 0LL;
    Src[1] = v9;
    v16 = 2 * wcslen(v9);
    if ( v16 >= 0xFFFE )
    {
      LOWORD(v16) = -4;
    }
    LOWORD(Src[0]) = v16;
    WORD1(Src[0]) = v16 + 2;
    if ( v11 )
    {
      break;
    }
    if ( (_WORD)v16 && (unsigned int)(unsigned __int16)v16 + 2 <= 0x55 )
    {
      v17 = (unsigned __int16)v16;
      memmove(String2, Src[1], (unsigned __int16)v16);
      v22 = v17 >> 1;
      if ( v22 >= 85 )
      {
        _report_rangecheckfailure();
      }
      v23 = g_RegInfo;
      String2[v22] = 0;
      if ( v23 )
      {
        v24 = v23[3];
        if ( v24 )
        {
          if ( *(_QWORD *)(v24 + 16) && String2[0] )
          {
            v25 = v23[4];
            if ( v25 )
            {
              for ( i = 0; i < *(unsigned __int16 *)(v25 + 6); ++i )
              {
                v18 = *(__int16 *)(*(_QWORD *)(v25 + 16) + 2LL * i);
                j = (wchar_t *)(*(_QWORD *)(v25 + 24) + 2 * v18);
                if ( j == String2 || !wcsicmp(j, String2) )
                {
                  if ( i < 0 )
                  {
                    break;
                  }
                  goto LABEL_31;
                }
              }
            }
            LOWORD(i) = -1;
LABEL_31:
            if ( (i & 0x8000u) == 0 )
            {
              for ( j = 0LL; (unsigned __int16)j < *(_WORD *)(v24 + 6); LOWORD(j) = (_WORD)j + 1 )
              {
                v18 = 28LL * (unsigned __int16)j;
                v28 = *(_QWORD *)(v24 + 16);
                if ( *(_WORD *)(v28 + v18 + 6) == (_WORD)i )
                {
                  v29 = *(unsigned __int16 *)(v28 + v18 + 4);
                  goto LABEL_40;
                }
              }
            }
          }
        }
      }
      v30 = pTblPtrs;
      if ( !pTblPtrs )
      {
        if ( !RtlpLoadNlsData((__int64)j, v18, v20, v21) )
        {
          goto LABEL_66;
        }
        v30 = pTblPtrs;
      }
      NameIndex = RtlpNlsGetNameIndex(String2);
      if ( NameIndex < 0 )
      {
        if ( !RtlpIsCustomLocale(String2) )
        {
          goto LABEL_66;
        }
        if ( RtlpMatchUILanguage(String2) )
        {
          v29 = 5120;
        }
        else if ( RtlpMatchUserLanguage(String2, v46) )
        {
          v29 = 3072;
        }
        else
        {
          v29 = 4096;
        }
      }
      else
      {
        v29 = *(_DWORD *)(*(_QWORD *)(v30 + 24) + 8LL * NameIndex + 4) & 0x7FFFFFFF;
      }
LABEL_40:
      if ( ((v29 - 4096) & 0xFFFFFBFF) != 0 )
      {
        v32 = 1;
        v58[0] = v29;
        LOWORD(v33) = v29;
        v34 = 1;
      }
      else
      {
        if ( !v65 || (int)RtlpMuiRegGetOrAddString(v10, (__int64)Src[1], 1, v58) < 0 )
        {
LABEL_66:
          v14 = v59;
          v11 = v61;
          goto LABEL_29;
        }
        LOWORD(v33) = v58[0];
        v32 = 3;
        v34 = 3;
      }
      v14 = v59;
LABEL_43:
      v35 = v62;
      Value = 0;
      String = 0LL;
      if ( !v62 )
      {
        goto LABEL_63;
      }
      v36 = v33;
      if ( v32 == 3 )
      {
        v48 = *(_QWORD *)(v62 + 24);
        for ( k = 0; k < *(unsigned __int16 *)(v48 + 6); ++k )
        {
          v49 = *(_QWORD *)(v48 + 16);
          v50 = 28LL * k;
          if ( (*(_WORD *)(v49 + v50) & 0x1020) == 0x20 && *(_WORD *)(v49 + v50 + 6) == (_WORD)v33 )
          {
            v60[0] = k;
            goto LABEL_48;
          }
        }
        v35 = v62;
        v52 = *(_QWORD *)(v62 + 32);
        if ( v52 )
        {
          if ( (v33 & 0x8000u) == 0 && (__int16)v33 < (int)*(unsigned __int16 *)(v52 + 6) )
          {
            v53 = *(__int16 *)(*(_QWORD *)(v52 + 16) + 2LL * (__int16)v33);
            v54 = *(_QWORD *)(v52 + 24);
            v55 = (const wchar_t *)(v54 + 2 * v53);
            if ( v55 )
            {
              String.Buffer = (wchar_t *)(v54 + 2 * v53);
              v56 = 2 * wcslen(v55);
              if ( v56 >= 0xFFFE )
              {
                LOWORD(v56) = -4;
              }
              String.Length = v56;
              String.MaximumLength = v56 + 2;
              v57 = RtlCultureNameToLCID(&String, &Value) == 0;
              v35 = v62;
              if ( !v57 )
              {
                v36 = Value;
                v37 = 0;
LABEL_46:
                if ( (int)RtlpMuiRegGetInstalledLanguageIndexByLangId(v35, v36, v37, v60) >= 0 )
                {
                  LOWORD(k) = v60[0];
LABEL_48:
                  if ( !v70 )
                  {
                    LOWORD(v33) = k;
                    v58[0] = k;
                    v32 = 2;
                  }
LABEL_50:
                  v39 = v74;
                  v40 = *v74;
                  if ( !*v74 )
                  {
                    LanguageList = RtlpMuiRegCreateLanguageList(1, a5 & 1, v62);
                    *v39 = LanguageList;
                    v40 = LanguageList;
                    if ( !LanguageList )
                    {
LABEL_79:
                      v43 = -1073741801;
                      goto LABEL_57;
                    }
                  }
                  v41 = v40[2];
                  for ( m = 0; m < v41; ++m )
                  {
                    v45 = *((_QWORD *)v40 + 3);
                    if ( *(_WORD *)(v45 + 6LL * m) == v32 && *(_WORD *)(v45 + 6LL * m + 4) == (_WORD)v33 )
                    {
                      goto LABEL_55;
                    }
                  }
                  if ( (unsigned __int16)v41 >= v40[3] )
                  {
                    v47 = RtlpMuiRegGrowLanguageList(v40);
                    *v39 = v47;
                    v40 = v47;
                    if ( !v47 )
                    {
                      goto LABEL_79;
                    }
                  }
                  *(_WORD *)(*((_QWORD *)v40 + 3) + 6LL * v40[2]) = v32;
                  *(_WORD *)(*((_QWORD *)*v39 + 3) + 6LL * (*v39)[2]++ + 4) = v33;
LABEL_55:
                  if ( ++v66 >= a6 )
                  {
                    v43 = 0;
                    goto LABEL_57;
                  }
                  v14 = v59;
LABEL_76:
                  v11 = v61;
LABEL_77:
                  v10 = v62;
                  goto LABEL_29;
                }
LABEL_62:
                v14 = v59;
LABEL_63:
                if ( v14 )
                {
                  goto LABEL_50;
                }
                goto LABEL_76;
              }
            }
            else
            {
              v35 = v62;
            }
          }
        }
      }
      v37 = 1;
      if ( v34 == 1 )
      {
        goto LABEL_46;
      }
      goto LABEL_62;
    }
LABEL_29:
    v13 = v71;
    v27 = 2 * v15;
    v9 = (_WORD *)((char *)v9 + v27 + 2);
    v7 = -2 - v27 + v67;
    v67 = v7;
  }
  if ( RtlUnicodeStringToInteger((PCUNICODE_STRING)Src, 0x10u, &Value) < 0 )
  {
    goto LABEL_29;
  }
  v33 = Value;
  if ( Value != 4096 && Value != 5120 && Value != 127 && Value != 3072 && Value != 1024 && Value != 2048 )
  {
    goto LABEL_90;
  }
  if ( v13 )
  {
    goto LABEL_77;
  }
  if ( !v69 )
  {
LABEL_90:
    Src[1] = BaseAddress;
    LODWORD(Src[0]) = 11141120;
    if ( RtlLCIDToCultureName(Value, (PUNICODE_STRING)Src) && (v65 || ((v33 - 4096) & 0xFFFFFBFF) != 0) )
    {
      v32 = 1;
      v58[0] = v33;
      v34 = 1;
      goto LABEL_43;
    }
    goto LABEL_77;
  }
  v43 = -1073741637;
LABEL_57:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  return v43;
}
