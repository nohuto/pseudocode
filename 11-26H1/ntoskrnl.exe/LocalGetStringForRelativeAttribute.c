/*
 * XREFs of LocalGetStringForRelativeAttribute
 * Callers:
 *     LocalGetAceCondition
 * Callees:
 *     __security_check_cookie
 *     _i64tow_s
 *     _ui64tow_s
 *     _ultow_s
 *     EncodeAttributeName
 *     LocalGetStringForSid
 *     memmove
 *     memset_0
 *     RtlStringCbLengthW
 *     RtlULongLongToULong
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall LocalGetStringForRelativeAttribute(
        unsigned int *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7)
{
  void *v9; // r13
  unsigned int v10; // esi
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r9
  int v15; // r9d
  __int64 v16; // r11
  ULONG v17; // eax
  ULONG v18; // ecx
  __int64 v19; // rax
  unsigned int v20; // ebx
  __int64 v21; // r9
  unsigned int v22; // r11d
  int v23; // r12d
  __int64 v24; // rdx
  int v25; // ecx
  ULONG v26; // edx
  int v27; // r9d
  unsigned int k; // r14d
  __int64 v29; // rcx
  unsigned int v30; // r8d
  __int64 v31; // rcx
  unsigned int v32; // edx
  _BYTE *v33; // rcx
  unsigned int StringForSid; // eax
  __int64 v35; // rax
  unsigned int j; // r14d
  __int64 v37; // rcx
  unsigned int m; // r14d
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned int i; // r14d
  __int64 v42; // rcx
  __int64 v43; // rax
  _DWORD *v44; // rax
  _WORD *v45; // r14
  unsigned __int64 v46; // rbx
  void *v47; // rdx
  size_t v48; // r8
  unsigned __int64 v49; // rbx
  __int64 v50; // rax
  char *v51; // rdi
  size_t v52; // rbx
  __int64 v53; // r9
  char *v54; // rdi
  int v55; // r12d
  int v56; // r12d
  int v57; // r12d
  int v58; // r12d
  int v59; // r12d
  unsigned int kk; // edx
  unsigned int v61; // r9d
  __int64 v62; // rax
  unsigned int v63; // r10d
  char *v64; // r8
  char v65; // cl
  unsigned __int64 v66; // rax
  __int64 jj; // r12
  __int64 v68; // r8
  unsigned int v69; // eax
  char *v70; // rdi
  __int64 v71; // rax
  size_t v72; // rbx
  unsigned int ii; // r12d
  __int64 v74; // rax
  _WORD *v75; // rdx
  size_t v76; // rbx
  unsigned int mm; // r12d
  char *v78; // rdi
  __int64 v79; // rax
  size_t v80; // rbx
  unsigned int n; // r12d
  char *v82; // rdi
  __int64 v83; // rax
  size_t v84; // rbx
  _QWORD *v85; // rax
  int v87; // [rsp+20h] [rbp-E0h]
  unsigned int v88; // [rsp+30h] [rbp-D0h]
  ULONG pulResult; // [rsp+34h] [rbp-CCh] BYREF
  void *v90; // [rsp+38h] [rbp-C8h] BYREF
  size_t pcbLength; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v92; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v93; // [rsp+4Ch] [rbp-B4h]
  void *Src; // [rsp+50h] [rbp-B0h] BYREF
  size_t Size; // [rsp+58h] [rbp-A8h]
  __int64 v96; // [rsp+60h] [rbp-A0h]
  __int64 v97; // [rsp+68h] [rbp-98h]
  wchar_t v98[72]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t DstBuf[40]; // [rsp+100h] [rbp+0h] BYREF

  v96 = a3;
  v97 = a7;
  Src = 0LL;
  memset_0(DstBuf, 0, 0x46uLL);
  memset_0(v98, 0, 0x8CuLL);
  pulResult = 0;
  v9 = 0LL;
  v90 = 0LL;
  pcbLength = 0LL;
  v92 = 0;
  if ( !a1 || !a2 || !a7 )
  {
    v10 = 87;
    goto LABEL_131;
  }
  if ( a2 < 0x14 )
  {
    return 1336;
  }
  v88 = a1[3];
  if ( !v88 )
  {
    return 1336;
  }
  v11 = *((unsigned __int16 *)a1 + 2);
  ultow_s(a1[2], DstBuf, 0x23uLL, 16);
  v12 = *a1;
  if ( a2 < (unsigned int)v12 )
  {
    return 1336;
  }
  if ( a2 - (unsigned int)v12 < 4 )
  {
    return 1336;
  }
  v13 = (__int64)a1 + v12;
  if ( RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v12), a2 - (unsigned int)v12, &pcbLength) < 0
    || !(_DWORD)pcbLength )
  {
    return 1336;
  }
  v93 = EncodeAttributeName(v13, pcbLength, (__int64 *)&Src);
  v10 = v93;
  if ( !v93 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *((_WORD *)Src + v14) );
    if ( RtlULongLongToULong(2LL * v88, &pulResult) < 0 )
    {
      goto LABEL_15;
    }
    v17 = pulResult + 24;
    if ( pulResult >= 0xFFFFFFE8 )
    {
      goto LABEL_15;
    }
    LODWORD(Size) = 2 * v15;
    v18 = v17 + 2 * v15;
    if ( v18 < v17 )
    {
      goto LABEL_15;
    }
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( DstBuf[v19] );
    v20 = v18 + 2 * v19;
    if ( v20 < v18 || RtlULongLongToULong(4 * v16, &v92) < 0 )
    {
LABEL_15:
      v10 = 534;
      goto LABEL_131;
    }
    if ( a2 - 16 < v92 )
    {
LABEL_29:
      v10 = 1336;
      goto LABEL_131;
    }
    v23 = v11;
    switch ( v11 )
    {
      case 1:
        for ( i = v21; i < v22; ++i )
        {
          v42 = a1[i + 4];
          if ( a2 < (unsigned int)v42 || a2 - (unsigned int)v42 < 8 )
          {
            goto LABEL_29;
          }
          i64tow_s(*(_QWORD *)((char *)a1 + v42), v98, 0x46uLL, 10);
          v43 = -1LL;
          do
          {
            ++v43;
          }
          while ( v98[v43] );
          if ( v20 + 2 * (_DWORD)v43 < v20 )
          {
            goto LABEL_15;
          }
          v22 = v88;
          v20 += 2 * v43;
        }
        break;
      case 2:
        goto LABEL_60;
      case 3:
        for ( j = v21; j < v22; ++j )
        {
          v37 = a1[j + 4];
          if ( a2 < (unsigned int)v37
            || a2 - (unsigned int)v37 < 2
            || RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v37), a2 - (unsigned int)v37, &pcbLength) < 0 )
          {
            goto LABEL_29;
          }
          if ( v20 + (_DWORD)pcbLength + 4 < v20 )
          {
            goto LABEL_15;
          }
          v22 = v88;
          v20 += pcbLength + 4;
        }
        break;
      case 5:
        for ( k = v21; k < v22; ++k )
        {
          v29 = a1[k + 4];
          if ( a2 < (unsigned int)v29 )
          {
            goto LABEL_29;
          }
          if ( a2 - (unsigned int)v29 < 4 )
          {
            goto LABEL_29;
          }
          v30 = *(unsigned int *)((char *)a1 + v29);
          if ( !v30 )
          {
            goto LABEL_29;
          }
          v31 = (unsigned int)(v29 + 4);
          v32 = a2 - v31;
          if ( a2 - (unsigned int)v31 < v30 )
          {
            goto LABEL_29;
          }
          if ( v32 < 8 )
          {
            goto LABEL_29;
          }
          v33 = (char *)a1 + v31;
          if ( !v33[1] || v32 - 8 < 4 * (unsigned __int64)(unsigned __int8)v33[1] )
          {
            goto LABEL_29;
          }
          StringForSid = LocalGetStringForSid(v33, (wchar_t **)&v90, v96, v21, v87, a6);
          v9 = v90;
          v21 = 0LL;
          v93 = StringForSid;
          v10 = StringForSid;
          if ( StringForSid )
          {
            goto LABEL_131;
          }
          v35 = -1LL;
          do
          {
            ++v35;
          }
          while ( *((_WORD *)v90 + v35) );
          if ( v20 + 2 * (_DWORD)v35 < v20 )
          {
            goto LABEL_15;
          }
          v20 += 2 * v35;
          if ( v90 )
          {
            SddlpFree(v90);
            v21 = 0LL;
            v9 = 0LL;
            v90 = 0LL;
          }
          v22 = v88;
        }
        break;
      case 6:
LABEL_60:
        for ( m = v21; m < v22; ++m )
        {
          v39 = a1[m + 4];
          if ( a2 < (unsigned int)v39 || a2 - (unsigned int)v39 < 8 )
          {
            goto LABEL_29;
          }
          ui64tow_s(*(_QWORD *)((char *)a1 + v39), v98, 0x46uLL, 10);
          v40 = -1LL;
          do
          {
            ++v40;
          }
          while ( v98[v40] );
          if ( v20 + 2 * (_DWORD)v40 < v20 )
          {
            goto LABEL_15;
          }
          v22 = v88;
          v20 += 2 * v40;
        }
        break;
      case 16:
        while ( (unsigned int)v21 < v22 )
        {
          v24 = a1[(unsigned int)v21 + 4];
          if ( a2 < (unsigned int)v24 )
          {
            goto LABEL_29;
          }
          v25 = a2 - v24;
          if ( a2 - (unsigned int)v24 < 4 )
          {
            goto LABEL_29;
          }
          v26 = *(unsigned int *)((char *)a1 + v24);
          pulResult = v26;
          if ( v25 - 4 < v26 )
          {
            goto LABEL_29;
          }
          if ( RtlULongLongToULong(4LL * v26, &pulResult) < 0 || v20 + pulResult < v20 )
          {
            goto LABEL_15;
          }
          v20 += pulResult;
          LODWORD(v21) = v27 + 1;
        }
        break;
      default:
        goto LABEL_29;
    }
    if ( v20 + 3 >= v20 )
    {
      v44 = SddlpAlloc((v20 + 3) & 0xFFFFFFFC);
      pcbLength = (size_t)v44;
      v45 = v44;
      if ( !v44 )
      {
        v10 = 8;
        goto LABEL_131;
      }
      v46 = (unsigned int)Size;
      v47 = Src;
      v48 = (unsigned int)Size;
      *v44 = 2228264;
      memmove(v44 + 1, v47, v48);
      v49 = v46 >> 1;
      *(_DWORD *)&v45[v49 + 2] = 2883618;
      switch ( v23 )
      {
        case 1:
          *(_DWORD *)&v45[v49 + 4] = 4784212;
          break;
        case 2:
          *(_DWORD *)&v45[v49 + 4] = 5570644;
          break;
        case 3:
          *(_DWORD *)&v45[v49 + 4] = 5439572;
          break;
        case 5:
          *(_DWORD *)&v45[v49 + 4] = 4456532;
          break;
        case 6:
          *(_DWORD *)&v45[v49 + 4] = 4325460;
          break;
        case 16:
          *(_DWORD *)&v45[v49 + 4] = 5767252;
          break;
        default:
          goto LABEL_85;
      }
      v45[v49 + 6] = 44;
      v50 = -1LL;
      do
      {
        ++v50;
      }
      while ( DstBuf[v50] );
      *(_DWORD *)&v45[v49 + 7] = 7864368;
      v51 = (char *)&v45[v49 + 9];
      v52 = 2LL * (unsigned int)v50;
      memmove(v51, DstBuf, v52);
      v54 = &v51[v52];
      v55 = v23 - 1;
      if ( !v55 )
      {
        for ( n = 0; n < v88; ++n )
        {
          *(_WORD *)v54 = 44;
          v82 = v54 + 2;
          i64tow_s(*(_QWORD *)((char *)a1 + a1[n + 4]), v98, 0x46uLL, 10);
          v83 = -1LL;
          do
          {
            ++v83;
          }
          while ( v98[v83] );
          v84 = 2LL * (unsigned int)v83;
          memmove(v82, v98, v84);
          v54 = &v82[v84];
        }
        goto LABEL_128;
      }
      v56 = v55 - 1;
      if ( v56 )
      {
        v57 = v56 - 1;
        if ( !v57 )
        {
          for ( ii = 0; ii < v88; ++ii )
          {
            *(_DWORD *)v54 = 2228268;
            v74 = -1LL;
            v75 = (_WORD *)((char *)a1 + a1[ii + 4]);
            do
            {
              ++v74;
            }
            while ( v75[v74] );
            v76 = 2LL * (unsigned int)v74;
            memmove(v54 + 4, v75, v76);
            *(_WORD *)&v54[v76 + 4] = 34;
            v54 += v76 + 6;
          }
          v10 = v93;
          goto LABEL_128;
        }
        v58 = v57 - 2;
        if ( !v58 )
        {
          for ( jj = 0LL; (unsigned int)jj < v88; jj = (unsigned int)(jj + 1) )
          {
            v68 = v96;
            *(_WORD *)v54 = 44;
            v69 = LocalGetStringForSid((char *)a1 + a1[jj + 4] + 4, (wchar_t **)&v90, v68, v53, v87, a6);
            v9 = v90;
            v10 = v69;
            if ( v69 )
            {
              goto LABEL_86;
            }
            v70 = v54 + 2;
            v71 = -1LL;
            do
            {
              ++v71;
            }
            while ( *((_WORD *)v90 + v71) );
            v72 = 2LL * (unsigned int)v71;
            memmove(v70, v90, v72);
            v54 = &v70[v72];
            if ( v9 )
            {
              SddlpFree(v9);
              v9 = 0LL;
              v90 = 0LL;
            }
          }
          goto LABEL_129;
        }
        v59 = v58 - 1;
        if ( v59 )
        {
          if ( v59 != 10 )
          {
LABEL_85:
            v10 = 1336;
LABEL_86:
            SddlpFree(v45);
            goto LABEL_131;
          }
          for ( kk = 0; kk < v88; ++kk )
          {
            *(_WORD *)v54 = 44;
            v61 = 0;
            v54 += 2;
            v62 = a1[kk + 4];
            v63 = *(unsigned int *)((char *)a1 + v62);
            v64 = (char *)a1 + (unsigned int)(v62 + 4);
            if ( v63 )
            {
              do
              {
                v65 = *v64;
                ++v61;
                v66 = (unsigned __int8)*v64++;
                *(_WORD *)v54 = a0123456789abcd_0[v66 >> 4];
                *((_WORD *)v54 + 1) = a0123456789abcd_0[v65 & 0xF];
                v54 += 4;
              }
              while ( v61 < v63 );
            }
          }
LABEL_129:
          v85 = (_QWORD *)v97;
          *(_DWORD *)v54 = 41;
          *v85 = v45;
          goto LABEL_131;
        }
      }
      for ( mm = 0; mm < v88; ++mm )
      {
        *(_WORD *)v54 = 44;
        v78 = v54 + 2;
        ui64tow_s(*(_QWORD *)((char *)a1 + a1[mm + 4]), v98, 0x46uLL, 10);
        v79 = -1LL;
        do
        {
          ++v79;
        }
        while ( v98[v79] );
        v80 = 2LL * (unsigned int)v79;
        memmove(v78, v98, v80);
        v54 = &v78[v80];
      }
LABEL_128:
      v45 = (_WORD *)pcbLength;
      v9 = v90;
      goto LABEL_129;
    }
    goto LABEL_15;
  }
LABEL_131:
  if ( Src )
  {
    SddlpFree(Src);
  }
  if ( v9 )
  {
    SddlpFree(v9);
  }
  return v10;
}
