/*
 * XREFs of LocalGetRelativeAttributeForString
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     DecodeAttributeName
 *     GetDigitFromChar
 *     GetFlags
 *     GetValueType
 *     IsLegalAttributeChar2
 *     iswspace
 *     LocalGetSidForString
 *     memmove
 *     RtlLengthSid
 *     RtlULongLongToULong
 *     SddlpAlloc
 *     SddlpFree
 *     wcstoxq
 */

__int64 __fastcall LocalGetRelativeAttributeForString(
        _WORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        char a5,
        char a6,
        __int16 a7,
        char a8)
{
  int v8; // r12d
  _DWORD *v9; // r15
  bool v10; // zf
  unsigned int ValueType; // ebx
  wint_t *i; // rbx
  unsigned __int16 *j; // rdi
  __int16 v14; // cx
  unsigned int v15; // r10d
  __int64 v16; // rax
  unsigned int v17; // r15d
  wint_t *k; // rbx
  wint_t *m; // rbx
  wint_t *n; // rdi
  unsigned __int16 *v22; // rdi
  unsigned int v23; // r13d
  unsigned __int16 *v24; // rsi
  wint_t v25; // cx
  ULONG v26; // r8d
  ULONG v27; // r9d
  wint_t v28; // r10
  unsigned int v29; // eax
  wint_t kk; // cx
  wint_t v31; // ax
  wint_t v32; // cx
  PSID v33; // r14
  ULONG v34; // eax
  unsigned int v35; // edx
  wint_t *v36; // rsi
  ULONG v37; // r14d
  wint_t v38; // cx
  unsigned __int16 v39; // cx
  ULONG v40; // eax
  ULONG v41; // eax
  ULONGLONG v42; // rcx
  __int16 v43; // r14
  unsigned __int64 v44; // rax
  wint_t *v45; // rsi
  unsigned __int64 v46; // rax
  wint_t *v47; // rsi
  unsigned int v48; // ecx
  int v49; // eax
  char *v50; // rax
  void *v51; // rdx
  size_t v52; // r8
  unsigned int v53; // r14d
  __int64 v54; // rcx
  unsigned int v55; // r14d
  unsigned __int64 *v56; // rsi
  wint_t v57; // cx
  __int16 jj; // cx
  int v59; // r8d
  wint_t *v60; // r9
  unsigned int v61; // r15d
  __int16 *v62; // r8
  __int64 v63; // r8
  __int64 v64; // r8
  __int64 v65; // r10
  __int64 v66; // r11
  _BYTE *v67; // r11
  wint_t v68; // cx
  wint_t *ii; // rdi
  wint_t v70; // ax
  wint_t v71; // cx
  PSID v72; // r15
  ULONG v73; // r13d
  unsigned int v74; // r13d
  wint_t v75; // cx
  const void *v76; // rdx
  unsigned int v77; // r15d
  __int64 v78; // rcx
  unsigned int v79; // r14d
  _DWORD *v80; // rcx
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rax
  _DWORD *v83; // [rsp+48h] [rbp-41h]
  int v84; // [rsp+50h] [rbp-39h] BYREF
  PWSTR EndPointer; // [rsp+58h] [rbp-31h] BYREF
  ULONG pulResult[2]; // [rsp+60h] [rbp-29h] BYREF
  int v87; // [rsp+68h] [rbp-21h] BYREF
  PSID Sid; // [rsp+70h] [rbp-19h] BYREF
  void *Src; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v90; // [rsp+80h] [rbp-9h]
  unsigned int v91; // [rsp+84h] [rbp-5h]
  char v92; // [rsp+D8h] [rbp+4Fh] BYREF
  _QWORD *v93; // [rsp+E0h] [rbp+57h]
  _QWORD *v94; // [rsp+E8h] [rbp+5Fh]
  _DWORD *v95; // [rsp+F0h] [rbp+67h]

  v95 = a4;
  v94 = a3;
  v93 = a2;
  v8 = 0;
  EndPointer = 0LL;
  v9 = 0LL;
  Src = 0LL;
  a7 = 0;
  v87 = 0;
  v92 = 0;
  a8 = 0;
  a6 = 0;
  Sid = 0LL;
  v84 = 0;
  if ( !a1 || !a2 || !a3 || !a4 )
  {
    ValueType = 87;
    goto LABEL_29;
  }
  v10 = *a1 == 40;
  *a3 = 0LL;
  *a4 = 0;
  if ( !v10 )
  {
    return 1336;
  }
  for ( i = a1 + 1; iswspace(*i); ++i )
  {
    ;
  }
  if ( *i != 34 )
  {
    return 1336;
  }
  for ( j = i + 1; IsLegalAttributeChar2(*j); ++j )
  {
    if ( !v14 )
    {
      return 1336;
    }
    if ( v15 + 1 < v15 )
    {
      return 534;
    }
  }
  if ( v14 != 34 || !v15 )
  {
    return 1336;
  }
  ValueType = DecodeAttributeName((__int64)(i + 1), 2 * v15, &Src);
  if ( !ValueType )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *((_WORD *)Src + v16) );
    v91 = v16 + 1;
    v90 = 2 * (v16 + 1);
    v17 = v90 + 20;
    if ( v90 >= 0xFFFFFFEC )
    {
LABEL_96:
      ValueType = 534;
      goto LABEL_28;
    }
    for ( k = j + 1; iswspace(*k); ++k )
    {
      ;
    }
    if ( *k == 44 )
    {
      do
      {
        ++k;
      }
      while ( iswspace(*k) );
      ValueType = GetValueType(k, &EndPointer, &a7);
      if ( ValueType )
      {
        goto LABEL_28;
      }
      for ( m = EndPointer; iswspace(*m); ++m )
      {
        ;
      }
      if ( *m == 44 )
      {
        do
        {
          ++m;
        }
        while ( iswspace(*m) );
        ValueType = GetFlags(m, &EndPointer, &v87);
        if ( ValueType )
        {
          goto LABEL_28;
        }
        if ( (v87 & 0xFFC0) == 0 )
        {
          for ( n = EndPointer; iswspace(*n); ++n )
          {
            ;
          }
          if ( *n == 44 )
          {
            v22 = n + 1;
            v23 = 0;
            v24 = v22;
            switch ( a7 )
            {
              case 1:
                pulResult[0] = 0;
                while ( *v24 )
                {
                  v84 = 0;
                  v46 = wcstoxq(0LL, v24, &EndPointer, 0, 0, &v84);
                  if ( EndPointer == v24 && !v46 )
                  {
                    break;
                  }
                  if ( v84 )
                  {
                    goto LABEL_96;
                  }
                  v47 = EndPointer;
                  ++v23;
                  while ( iswspace(*v47) )
                  {
                    ++v47;
                  }
                  if ( *v47 != 44 )
                  {
                    if ( *v47 != 41 )
                    {
                      goto LABEL_27;
                    }
                    v42 = 8LL * v23;
LABEL_133:
                    if ( RtlULongLongToULong(v42, pulResult) >= 0 && v17 + pulResult[0] >= v17 )
                    {
                      v17 += pulResult[0];
LABEL_136:
                      v43 = a7;
LABEL_137:
                      if ( RtlULongLongToULong(4LL * (v23 - 1), pulResult) >= 0 )
                      {
                        v48 = v17 + pulResult[0];
                        if ( v17 + pulResult[0] >= v17 )
                        {
                          v49 = v48 + 3;
                          if ( v48 + 3 < v48 )
                          {
                            v49 = -1;
                            ValueType = 534;
                          }
                          *(_QWORD *)pulResult = v49 & 0xFFFFFFFC;
                          v50 = (char *)SddlpAlloc(*(size_t *)pulResult);
                          v83 = v50;
                          v9 = v50;
                          if ( v50 )
                          {
                            v51 = Src;
                            v52 = 2LL * v91;
                            *((_WORD *)v50 + 2) = v43;
                            v53 = v90;
                            *((_WORD *)v50 + 3) = 0;
                            *((_DWORD *)v50 + 2) = v87;
                            v54 = 4 * v23 + 16;
                            *((_DWORD *)v50 + 3) = v23;
                            *(_DWORD *)v50 = v54;
                            v55 = 4 * v23 + v53 + 16;
                            memmove(&v50[v54], v51, v52);
                            v56 = (unsigned __int64 *)((char *)v9 + v55);
                            switch ( a7 )
                            {
                              case 1:
                                while ( *v22 )
                                {
                                  v84 = 0;
                                  v82 = wcstoxq(0LL, v22, &EndPointer, 0, 0, &v84);
                                  if ( EndPointer == v22 && !v82 )
                                  {
                                    break;
                                  }
                                  if ( v84 )
                                  {
LABEL_218:
                                    ValueType = 534;
                                    goto LABEL_29;
                                  }
                                  v9[v8 + 4] = v55;
                                  *v56 = v82;
                                  for ( ii = EndPointer; iswspace(*ii); ++ii )
                                  {
                                    ;
                                  }
                                  v70 = *ii;
                                  if ( *ii != 44 )
                                  {
LABEL_198:
                                    if ( v70 != 41 )
                                    {
                                      goto LABEL_150;
                                    }
                                    v80 = v95;
                                    *v94 = v9;
                                    *v80 = pulResult[0];
                                    *v93 = ii + 1;
                                    goto LABEL_29;
                                  }
                                  v55 += 8;
                                  ++v8;
                                  v56 = (unsigned __int64 *)((char *)v9 + v55);
                                  v22 = ii + 1;
                                }
                                break;
                              case 2:
LABEL_200:
                                while ( *v22 )
                                {
                                  v84 = 0;
                                  v81 = wcstoxq(0LL, v22, &EndPointer, 0, 1, &v84);
                                  if ( EndPointer == v22 && !v81 )
                                  {
                                    break;
                                  }
                                  if ( v84 )
                                  {
                                    goto LABEL_218;
                                  }
                                  v9[v8 + 4] = v55;
                                  *v56 = v81;
                                  for ( ii = EndPointer; iswspace(*ii); ++ii )
                                  {
                                    ;
                                  }
                                  v70 = *ii;
                                  if ( *ii != 44 )
                                  {
                                    goto LABEL_198;
                                  }
                                  v55 += 8;
                                  ++v8;
                                  v56 = (unsigned __int64 *)((char *)v9 + v55);
                                  v22 = ii + 1;
                                }
                                break;
                              case 3:
                                v74 = 0;
                                while ( 1 )
                                {
                                  v75 = *v22;
                                  if ( !*v22 )
                                  {
                                    break;
                                  }
                                  while ( iswspace(v75) )
                                  {
                                    v75 = *++v22;
                                  }
                                  if ( *v22 != 34 )
                                  {
                                    break;
                                  }
                                  v76 = v22 + 1;
                                  v77 = 0;
                                  v10 = v22[1] == 34;
                                  ii = v22 + 1;
                                  if ( !v10 )
                                  {
                                    while ( *ii )
                                    {
                                      ++ii;
                                      ++v77;
                                      if ( *ii == 34 )
                                      {
                                        v74 = v77;
                                        goto LABEL_191;
                                      }
                                    }
LABEL_195:
                                    ValueType = 1336;
LABEL_196:
                                    v9 = v83;
                                    goto LABEL_29;
                                  }
LABEL_191:
                                  v83[v8 + 4] = v55;
                                  memmove(v56, v76, 2LL * v77);
                                  v78 = v74;
                                  v74 = 0;
                                  *((_WORD *)v56 + v78) = 0;
                                  do
                                  {
                                    ++ii;
                                  }
                                  while ( iswspace(*ii) );
                                  v70 = *ii;
                                  if ( *ii != 44 )
                                  {
LABEL_197:
                                    v9 = v83;
                                    goto LABEL_198;
                                  }
                                  v79 = v55 + 2 * v77;
                                  ++v8;
                                  v9 = v83;
                                  v55 = v79 + 2;
                                  v56 = (unsigned __int64 *)((char *)v83 + v55);
                                  v22 = ii + 1;
                                }
                                break;
                              case 5:
                                while ( 1 )
                                {
                                  v71 = *v22;
                                  if ( !*v22 )
                                  {
                                    break;
                                  }
                                  while ( iswspace(v71) )
                                  {
                                    v71 = *++v22;
                                  }
                                  ValueType = LocalGetSidForString(v22, &Sid, &EndPointer, &v92);
                                  if ( ValueType )
                                  {
                                    goto LABEL_29;
                                  }
                                  v72 = Sid;
                                  if ( !Sid )
                                  {
                                    goto LABEL_196;
                                  }
                                  v73 = RtlLengthSid(Sid);
                                  v83[v8 + 4] = v55;
                                  *(_DWORD *)v56 = v73;
                                  memmove((char *)v83 + v55 + 4, v72, v73);
                                  ii = EndPointer;
                                  if ( v92 )
                                  {
                                    SddlpFree(v72);
                                    Sid = 0LL;
                                  }
                                  while ( iswspace(*ii) )
                                  {
                                    ++ii;
                                  }
                                  v70 = *ii;
                                  v9 = v83;
                                  if ( *ii != 44 )
                                  {
                                    goto LABEL_198;
                                  }
                                  ++v8;
                                  v55 += v73 + 4;
                                  v56 = (unsigned __int64 *)((char *)v83 + v55);
                                  v22 = ii + 1;
                                }
                                break;
                              case 6:
                                goto LABEL_200;
                              case 16:
                                while ( 1 )
                                {
                                  v57 = *v22;
                                  if ( !*v22 )
                                  {
                                    break;
                                  }
                                  while ( iswspace(v57) )
                                  {
                                    v57 = *++v22;
                                  }
                                  for ( jj = *v22; GetDigitFromChar(jj, &a5); jj = v60[1] )
                                  {
                                    ;
                                  }
                                  v9[v8 + 4] = v55;
                                  v61 = (unsigned int)(v59 + 1) >> 1;
                                  v62 = (__int16 *)(v60 - 1);
                                  *(_DWORD *)v56 = v61;
                                  while ( v62 > (__int16 *)v22 )
                                  {
                                    if ( !GetDigitFromChar(*v62, &a8) || !GetDigitFromChar(*(_WORD *)(v63 - 2), &a6) )
                                    {
                                      goto LABEL_195;
                                    }
                                    v62 = (__int16 *)(v64 - 4);
                                    *(_BYTE *)(v66 + v65) = a8 | (16 * a6);
                                  }
                                  if ( v62 == (__int16 *)v22 )
                                  {
                                    if ( !GetDigitFromChar(*v62, &a8) )
                                    {
                                      goto LABEL_195;
                                    }
                                    *v67 = a8;
                                  }
                                  v68 = *v60;
                                  ii = v60;
                                  while ( iswspace(v68) )
                                  {
                                    v68 = *++ii;
                                  }
                                  v70 = *ii;
                                  if ( *ii != 44 )
                                  {
                                    goto LABEL_197;
                                  }
                                  ++v8;
                                  v55 += v61 + 4;
                                  v9 = v83;
                                  v56 = (unsigned __int64 *)((char *)v83 + v55);
                                  v22 = ii + 1;
                                }
                                break;
                            }
LABEL_150:
                            ValueType = 1336;
                          }
                          else
                          {
                            ValueType = 8;
                          }
                          goto LABEL_29;
                        }
                      }
                    }
                    goto LABEL_96;
                  }
                  v24 = v47 + 1;
                }
                break;
              case 2:
                goto LABEL_105;
              case 3:
                v37 = 0;
                while ( 1 )
                {
                  v38 = *v24;
                  if ( !*v24 )
                  {
                    goto LABEL_27;
                  }
                  while ( iswspace(v38) )
                  {
                    v38 = *++v24;
                  }
                  if ( *v24 != 34 )
                  {
                    goto LABEL_27;
                  }
                  while ( 1 )
                  {
                    v39 = *++v24;
                    if ( *v24 == 34 || !v39 )
                    {
                      break;
                    }
                    v40 = v37++;
                    if ( v37 < v40 )
                    {
                      goto LABEL_96;
                    }
                  }
                  v41 = v37++;
                  if ( v37 < v41 )
                  {
                    goto LABEL_96;
                  }
                  pulResult[0] = v37;
                  if ( v39 != 34 )
                  {
                    goto LABEL_27;
                  }
                  ++v23;
                  do
                  {
                    ++v24;
                  }
                  while ( iswspace(*v24) );
                  if ( *v24 != 44 )
                  {
                    if ( *v24 != 41 )
                    {
                      goto LABEL_27;
                    }
                    v42 = 2LL * v37;
                    goto LABEL_133;
                  }
                  ++v24;
                }
              case 5:
                pulResult[0] = 0;
                while ( 1 )
                {
                  v32 = *v24;
                  if ( !*v24 )
                  {
                    goto LABEL_27;
                  }
                  while ( iswspace(v32) )
                  {
                    v32 = *++v24;
                  }
                  ValueType = LocalGetSidForString(v24, &Sid, &EndPointer, &v92);
                  if ( ValueType )
                  {
                    goto LABEL_28;
                  }
                  v33 = Sid;
                  if ( !Sid )
                  {
                    goto LABEL_28;
                  }
                  v34 = RtlLengthSid(Sid);
                  v35 = v34 + v17;
                  if ( v34 + v17 < v17 )
                  {
                    goto LABEL_96;
                  }
                  v17 = v35 + 4;
                  if ( v35 + 4 < v35 )
                  {
                    goto LABEL_96;
                  }
                  v36 = EndPointer;
                  ++v23;
                  if ( v92 )
                  {
                    SddlpFree(v33);
                    Sid = 0LL;
                  }
                  while ( iswspace(*v36) )
                  {
                    ++v36;
                  }
                  v31 = *v36;
                  if ( *v36 != 44 )
                  {
LABEL_85:
                    if ( v31 == 41 )
                    {
                      goto LABEL_136;
                    }
                    goto LABEL_27;
                  }
                  v24 = v36 + 1;
                }
              case 6:
LABEL_105:
                v43 = a7;
                pulResult[0] = 0;
                while ( *v24 )
                {
                  v84 = 0;
                  v44 = wcstoxq(0LL, v24, &EndPointer, 0, 1, &v84);
                  if ( EndPointer == v24 && !v44 )
                  {
                    break;
                  }
                  if ( v84 )
                  {
                    goto LABEL_96;
                  }
                  if ( v43 == 6 && v44 > 1 )
                  {
                    break;
                  }
                  v45 = EndPointer;
                  ++v23;
                  while ( iswspace(*v45) )
                  {
                    ++v45;
                  }
                  if ( *v45 != 44 )
                  {
                    if ( *v45 != 41 )
                    {
                      goto LABEL_27;
                    }
                    if ( RtlULongLongToULong(8LL * v23, pulResult) >= 0 && v17 + pulResult[0] >= v17 )
                    {
                      v17 += pulResult[0];
                      goto LABEL_137;
                    }
                    goto LABEL_96;
                  }
                  v24 = v45 + 1;
                }
                break;
              case 16:
                pulResult[0] = 0;
                while ( 1 )
                {
                  v25 = *v24;
                  if ( !*v24 )
                  {
                    break;
                  }
                  while ( iswspace(v25) )
                  {
                    v25 = *++v24;
                  }
                  pulResult[0] = 0;
                  while ( GetDigitFromChar(*v24, &a5) )
                  {
                    if ( v26 < v27 )
                    {
                      goto LABEL_96;
                    }
                    pulResult[0] = v26;
                    ++v24;
                  }
                  v29 = (v26 >> 1) + v17;
                  if ( v29 < v17 )
                  {
                    goto LABEL_96;
                  }
                  v17 = v29 + 4;
                  if ( v29 + 4 < v29 )
                  {
                    goto LABEL_96;
                  }
                  ++v23;
                  for ( kk = v28; iswspace(kk); kk = *v24 )
                  {
                    ++v24;
                  }
                  v31 = *v24;
                  if ( *v24 != 44 )
                  {
                    goto LABEL_85;
                  }
                  ++v24;
                }
                break;
            }
          }
        }
      }
    }
LABEL_27:
    ValueType = 1336;
LABEL_28:
    v9 = 0LL;
  }
LABEL_29:
  if ( Src )
  {
    SddlpFree(Src);
  }
  if ( ValueType && v9 )
  {
    SddlpFree(v9);
  }
  return ValueType;
}
