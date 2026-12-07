/*
 * XREFs of GetOperandValue
 * Callers:
 *     GetOperandValue
 *     LocalGetConditionForString
 * Callees:
 *     _wcsnicmp
 *     FreeOperandValue
 *     GetAttributeName
 *     GetBinaryOperandLen
 *     GetDigitFromChar
 *     GetNextNoneWhiteSpace
 *     GetOperandValue
 *     GetStringOperandValue
 *     IsValueSizeFixed
 *     LocalGetSidForString
 *     memmove
 *     RtlLengthSid
 *     SddlpAlloc
 *     SddlpFree
 *     SddlpReAlloc
 *     wcstoxq
 */

__int64 __fastcall GetOperandValue(
        wchar_t *a1,
        char a2,
        char a3,
        __int64 *a4,
        unsigned int *a5,
        char a6,
        unsigned int a7,
        int a8,
        char a9)
{
  unsigned int *v9; // r15
  char v12; // r12
  PVOID v14; // rax
  unsigned int AttributeName; // eax
  unsigned int NextNoneWhiteSpace; // esi
  PSID v17; // rbx
  unsigned int v19; // r14d
  size_t v20; // r10
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  _BYTE *v23; // rax
  __int64 v24; // rax
  char v25; // r13
  unsigned int v26; // ecx
  wchar_t *v27; // rcx
  char v28; // al
  __int64 v29; // r9
  char v30; // r12
  void *v31; // r8
  __int64 v32; // rsi
  wchar_t v33; // dx
  char v34; // r14
  __int64 v35; // r14
  bool v36; // zf
  __int64 v37; // rdi
  PSID v38; // rcx
  int v39; // r11d
  unsigned int v40; // r13d
  __int64 v41; // rax
  __int64 v42; // r14
  PVOID v43; // rax
  int v44; // r8d
  __int64 v45; // r9
  int v46; // r8d
  __int64 v47; // r10
  __int64 v48; // r12
  unsigned __int64 v49; // rax
  unsigned __int16 *v50; // rdx
  unsigned __int64 v51; // r13
  unsigned __int64 v52; // rax
  __int16 v53; // r15
  unsigned __int16 *v54; // rbx
  __int64 v55; // rax
  _QWORD *v56; // rax
  __int64 v57; // rcx
  _QWORD *v58; // [rsp+58h] [rbp-28h] BYREF
  PSID Sid; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v60; // [rsp+68h] [rbp-18h] BYREF
  wchar_t *v61; // [rsp+70h] [rbp-10h] BYREF
  char v63; // [rsp+D8h] [rbp+58h] BYREF

  v9 = a5;
  a7 = 0;
  a6 = 0;
  v12 = a3;
  v63 = 0;
  v60 = 0LL;
  Sid = 0LL;
  a9 = 0;
  v58 = 0LL;
  v61 = 0LL;
  a8 = 0;
  *a5 = 0;
  v14 = SddlpAlloc(0x10uLL);
  *a4 = (__int64)v14;
  if ( !v14 )
  {
LABEL_21:
    NextNoneWhiteSpace = 8;
LABEL_15:
    v17 = 0LL;
LABEL_16:
    FreeOperandValue((_QWORD *)*a4);
    *a4 = 0LL;
    goto LABEL_6;
  }
  if ( a2 || !wcsnicmp(a1, L"@", 1uLL) )
  {
    AttributeName = GetAttributeName(a1, a4, v9);
    goto LABEL_4;
  }
  if ( *a1 == 34 )
  {
    AttributeName = GetStringOperandValue((__int64)a1, a4, v9);
LABEL_4:
    NextNoneWhiteSpace = AttributeName;
    if ( !AttributeName )
    {
LABEL_5:
      v17 = 0LL;
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  NextNoneWhiteSpace = 0;
  if ( *a1 == 123 )
  {
    v24 = *a4;
    v25 = 0;
    a7 = 1;
    v26 = 1;
    *(_BYTE *)(v24 + 1) = 80;
    while ( a1[v26] )
    {
      NextNoneWhiteSpace = GetNextNoneWhiteSpace((__int64)a1, &a7);
      if ( NextNoneWhiteSpace )
      {
        goto LABEL_15;
      }
      v27 = &a1[a7];
      if ( *v27 == 123 )
      {
        goto LABEL_43;
      }
      NextNoneWhiteSpace = GetOperandValue((_DWORD)v27, 0, 0, (unsigned int)&v58, (__int64)v9, 0, 0, 0, 0);
      if ( NextNoneWhiteSpace )
      {
        goto LABEL_15;
      }
      if ( v12 )
      {
        if ( v25 && v25 != *((_BYTE *)v58 + 1) )
        {
          goto LABEL_43;
        }
        v25 = *((_BYTE *)v58 + 1);
      }
      v28 = IsValueSizeFixed(*((_BYTE *)v58 + 1));
      v30 = v28;
      v31 = *(void **)(*a4 + 8);
      if ( v31 )
      {
        v20 = *(unsigned int *)(*a4 + 4);
        v21 = v20 + *(_DWORD *)(v29 + 4);
        if ( v21 < (unsigned int)v20 || (v19 = v21 + (v28 != 0 ? 1 : 5), v19 < v21) )
        {
LABEL_14:
          NextNoneWhiteSpace = 534;
          goto LABEL_15;
        }
        v23 = SddlpReAlloc(v20, v19, v31);
      }
      else
      {
        v22 = v28 != 0 ? 1 : 5;
        v19 = v22 + *(_DWORD *)(v29 + 4);
        if ( v19 < v22 )
        {
          goto LABEL_14;
        }
        v23 = SddlpAlloc(v19);
      }
      v32 = *a4;
      *(_QWORD *)(*a4 + 8) = v23;
      if ( !v23 )
      {
        goto LABEL_21;
      }
      v23[*(unsigned int *)(v32 + 4)] = *((_BYTE *)v58 + 1);
      if ( !v30 )
      {
        *(_DWORD *)(*(_QWORD *)(v32 + 8) + *(unsigned int *)(v32 + 4) + 1LL) = *((_DWORD *)v58 + 1);
      }
      memmove(
        (void *)((-(__int64)(v30 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 5 + *(_QWORD *)(v32 + 8) + *(unsigned int *)(v32 + 4)),
        (const void *)v58[1],
        *((unsigned int *)v58 + 1));
      *(_DWORD *)(v32 + 4) = v19;
      FreeOperandValue(v58);
      a7 += *v9;
      v58 = 0LL;
      NextNoneWhiteSpace = GetNextNoneWhiteSpace((__int64)a1, &a7);
      if ( NextNoneWhiteSpace )
      {
        goto LABEL_15;
      }
      v33 = a1[a7];
      if ( v33 != 44 )
      {
        v17 = 0LL;
        if ( v33 != 125 )
        {
          goto LABEL_46;
        }
        *v9 = a7 + 1;
        goto LABEL_6;
      }
      v12 = a3;
      v26 = ++a7;
    }
    goto LABEL_5;
  }
  v34 = 3;
  if ( wcsnicmp(a1, L"SID", 3uLL) )
  {
    GetBinaryOperandLen(a1, &a7);
    if ( *a1 == 35 )
    {
      v40 = a7;
      if ( a7 >= 2 )
      {
        v41 = *a4;
        LODWORD(v42) = a7 >> 1;
        *v9 = a7;
        *(_BYTE *)(v41 + 1) = 24;
        *(_DWORD *)(v41 + 4) = v42;
        v43 = SddlpAlloc((unsigned int)v42);
        *(_QWORD *)(*a4 + 8) = v43;
        if ( v43 )
        {
          v44 = v40 - 1;
          while ( v44 >= 1 )
          {
            if ( !GetDigitFromChar(a1[v44], &a6) || !GetDigitFromChar(a1[v45 - 1], &v63) )
            {
              goto LABEL_21;
            }
            v42 = (unsigned int)(v42 - 1);
            v44 = v46 - 2;
            *(_BYTE *)(v42 + *(_QWORD *)(v47 + 8)) = a6 | (16 * v63);
          }
          goto LABEL_5;
        }
        goto LABEL_21;
      }
LABEL_43:
      NextNoneWhiteSpace = 1336;
      goto LABEL_15;
    }
    v48 = a7;
    if ( !a7 )
    {
      goto LABEL_43;
    }
    *v9 = a7;
    a8 = v39;
    v49 = wcstoxq(0LL, a1, &v60, 0, 1, &a8);
    v50 = v60;
    v51 = v49;
    if ( v60 == a1 && !v49 )
    {
      goto LABEL_43;
    }
    if ( v60 != &a1[v48] || a8 )
    {
      goto LABEL_43;
    }
    if ( *a1 == 45 )
    {
      v52 = wcstoxq(0LL, ++a1, &v60, 0, 1, &a8);
      if ( v52 >= v51 && v52 )
      {
        goto LABEL_43;
      }
      v50 = v60;
      v53 = 2;
    }
    else if ( *a1 == 43 )
    {
      ++a1;
      v53 = 1;
    }
    else
    {
      v53 = 3;
    }
    if ( *a1 == 48 )
    {
      v54 = a1 + 1;
      if ( v54 >= v50 || ((*v54 - 88) & 0xFFDF) != 0 )
      {
        v34 = 1;
      }
    }
    else
    {
      v34 = 2;
    }
    v55 = *a4;
    *(_BYTE *)(v55 + 1) = 4;
    *(_DWORD *)(v55 + 4) = 10;
    v56 = SddlpAlloc(0xAuLL);
    v57 = *a4;
    v17 = 0LL;
    *(_QWORD *)(*a4 + 8) = v56;
    if ( !v56 )
    {
      NextNoneWhiteSpace = 8;
      goto LABEL_16;
    }
    *v56 = v51;
    *(_WORD *)(*(_QWORD *)(v57 + 8) + 8LL) = v53;
    *(_BYTE *)(*(_QWORD *)(v57 + 8) + 9LL) = v34;
    goto LABEL_6;
  }
  a7 = 3;
  NextNoneWhiteSpace = GetNextNoneWhiteSpace((__int64)a1, &a7);
  if ( NextNoneWhiteSpace )
  {
    goto LABEL_15;
  }
  if ( a1[a7] != 40 )
  {
    goto LABEL_43;
  }
  v35 = a7 + 1;
  NextNoneWhiteSpace = LocalGetSidForString(&a1[v35], &Sid, &v61, &a9);
  if ( NextNoneWhiteSpace
    || (a7 = v35 + &v61[-v35] - a1, (NextNoneWhiteSpace = GetNextNoneWhiteSpace((__int64)a1, &a7)) != 0) )
  {
    v17 = Sid;
    goto LABEL_16;
  }
  v36 = a1[a7] == 41;
  v17 = Sid;
  if ( !v36 )
  {
LABEL_46:
    NextNoneWhiteSpace = 1336;
    goto LABEL_16;
  }
  v37 = *a4;
  v38 = Sid;
  *v9 = a7 + 1;
  *(_BYTE *)(v37 + 1) = 81;
  *(_DWORD *)(v37 + 4) = RtlLengthSid(v38);
  v36 = a9 == 0;
  *(_QWORD *)(v37 + 8) = v17;
  v17 = 0LL;
  *(_BYTE *)v37 = v36;
LABEL_6:
  if ( v58 )
  {
    FreeOperandValue(v58);
  }
  if ( v17 && a9 )
  {
    SddlpFree(v17);
  }
  return NextNoneWhiteSpace;
}
