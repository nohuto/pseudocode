/*
 * XREFs of DoFormatCurrency @ 0x1800A46F8
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800A4EFC (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180018B00 (GetUserOverrideString.c)
 *     GetNumberString @ 0x180057018 (GetNumberString.c)
 *     NlsIsUserDefaultLocale @ 0x180057480 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(void *a1, int a2, char *a3, __int64 a4, __int64 a5, int a6, int *a7, int a8)
{
  int v8; // edi
  char *v9; // rsi
  bool v13; // zf
  int v14; // r13d
  int NumberString; // eax
  int v16; // ecx
  char *v17; // r14
  char *v18; // rbx
  __int64 v19; // r12
  unsigned int v20; // ebp
  __int64 v21; // rsi
  unsigned __int16 *v22; // rsi
  int v23; // ecx
  unsigned int v24; // ebp
  unsigned int v25; // ebp
  unsigned int v26; // ebp
  unsigned int v27; // ebp
  unsigned int v28; // ebp
  _WORD *kk; // rax
  __int16 v30; // ax
  signed __int64 v31; // rsi
  __int16 v32; // ax
  signed __int64 v33; // rsi
  _WORD *jj; // rax
  __int16 v35; // ax
  signed __int64 v36; // rcx
  _WORD *ii; // rax
  _WORD *mm; // rax
  _WORD *v39; // rax
  char *v40; // rdx
  char *v41; // rdx
  __int16 v42; // ax
  signed __int64 v43; // rcx
  _WORD *v44; // rax
  char *v45; // rdx
  char *v46; // r14
  _WORD *v47; // rax
  char *v48; // rdx
  __int16 v49; // ax
  signed __int64 v50; // rcx
  _WORD *n; // rax
  unsigned int v52; // ebp
  unsigned int v53; // ebp
  unsigned int v54; // ebp
  unsigned int v55; // ebp
  unsigned int v56; // ebp
  unsigned int v57; // ebp
  _WORD *v58; // rax
  char *v59; // r8
  __int16 v60; // ax
  signed __int64 v61; // rcx
  _WORD *m; // rax
  char *v63; // r14
  _WORD *v64; // rax
  char *v65; // rdx
  __int16 v66; // ax
  signed __int64 v67; // rsi
  _WORD *k; // rax
  char *v69; // rcx
  __int16 v70; // ax
  signed __int64 v71; // rdx
  char *v72; // rcx
  _WORD *v73; // rax
  char *v74; // rdx
  char *v75; // r14
  _WORD *v76; // rax
  char *v77; // rdx
  _WORD *j; // rax
  char *v79; // r14
  _WORD *v80; // rax
  char *v81; // r8
  __int16 v82; // ax
  signed __int64 v83; // rcx
  _WORD *i; // rax
  _WORD *v85; // rax
  char *v86; // rdx
  _QWORD *v87; // rax
  BOOL IsUserDefaultLocale; // [rsp+40h] [rbp-118h]
  int v89; // [rsp+44h] [rbp-114h] BYREF
  int v90; // [rsp+48h] [rbp-110h]
  char *v91; // [rsp+50h] [rbp-108h] BYREF
  __int64 v92; // [rsp+58h] [rbp-100h]
  __int64 v93; // [rsp+60h] [rbp-F8h]
  _WORD v94[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v93 = a5;
  v89 = 0;
  v90 = a2;
  v92 = (__int64)a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1);
  if ( a6 < 24 )
    return 0LL;
  v13 = *(_WORD *)a3 == 45;
  v91 = (char *)(*(_QWORD *)a5 + 48LL);
  if ( v13 )
  {
    v14 = 1;
    a3 += 2;
  }
  else
  {
    v14 = 0;
  }
  NumberString = GetNumberString((unsigned int)(a6 - 24), a3, (unsigned int *)a4, (_WORD **)&v91, a6 - 24, &v89, a7, a8);
  if ( !NumberString )
  {
    v16 = *a7;
    if ( *a7 > 0 )
    {
      if ( v16 + 24 > v16 )
        v8 = v16 + 24;
      *a7 = v8;
    }
    return 0LL;
  }
  v17 = v91;
  v18 = &v91[2 * NumberString - 2];
  v19 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v89 || !v14 )
  {
    switch ( *(_DWORD *)(a4 + 36) )
    {
      case 1:
        goto LABEL_142;
      case 2:
        v17 -= 2;
        *(_WORD *)v17 = 32;
        break;
      case 3:
        *(_WORD *)v18 = 32;
        v18 += 2;
LABEL_142:
        for ( i = *(_WORD **)(a4 + 40); *i; ++i )
        {
          *(_WORD *)v18 = *i;
          v18 += 2;
        }
        goto LABEL_150;
    }
    v17 -= 2 * v19;
    v85 = *(_WORD **)(a4 + 40);
    v86 = v17;
    while ( *v85 )
    {
      *(_WORD *)v86 = *v85++;
      v86 += 2;
    }
    goto LABEL_150;
  }
  v20 = *(_DWORD *)(a4 + 32);
  if ( !v20 || v20 == 4 || v20 >= 0xE )
  {
    v23 = v90;
  }
  else
  {
    v21 = v92;
    if ( v90 && (unsigned int)GetUserOverrideString(v92, 0LL, IsUserDefaultLocale ? 0x1D0 : 0, v94, 0x50uLL, 0) )
      v22 = v94;
    else
      v22 = (unsigned __int16 *)(*(_QWORD *)(v21 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(v21 + 32) + 72LL));
    v23 = *v22;
    v9 = (char *)(v22 + 1);
  }
  if ( v20 > 8 )
  {
    v52 = v20 - 9;
    if ( !v52 )
    {
      v79 = v17 - 2;
      *(_WORD *)v79 = 32;
      v80 = *(_WORD **)(a4 + 40);
      v81 = &v79[-2 * v19];
      while ( *v80 )
      {
        *(_WORD *)v81 = *v80;
        v81 += 2;
        ++v80;
      }
      v17 = &v79[-2 * v19 + -2 * v23];
      v82 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v83 = v17 - v9;
        do
        {
          *(_WORD *)&v9[v83] = v82;
          v9 += 2;
          v82 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      goto LABEL_150;
    }
    v53 = v52 - 1;
    if ( !v53 )
    {
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( j = *(_WORD **)(a4 + 40); *j; ++j )
      {
        *(_WORD *)v18 = *j;
        v18 += 2;
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_150;
    }
    v54 = v53 - 1;
    if ( !v54 )
    {
      v75 = v17 - 2;
      *(_WORD *)v75 = 32;
      v17 = &v75[-2 * v19];
      v76 = *(_WORD **)(a4 + 40);
      v77 = v17;
      while ( *v76 )
      {
        *(_WORD *)v77 = *v76;
        v77 += 2;
        ++v76;
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_150;
    }
    v55 = v54 - 1;
    if ( !v55 )
    {
      v69 = &v17[-2 * v23];
      v70 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v71 = v69 - v9;
        do
        {
          *(_WORD *)&v9[v71] = v70;
          v9 += 2;
          v70 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      v72 = v69 - 2;
      *(_WORD *)v72 = 32;
      v17 = &v72[-2 * v19];
      v73 = *(_WORD **)(a4 + 40);
      v74 = v17;
      while ( *v73 )
      {
        *(_WORD *)v74 = *v73;
        v74 += 2;
        ++v73;
      }
      goto LABEL_150;
    }
    v56 = v55 - 1;
    if ( !v56 )
    {
      v66 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v67 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v66;
          v18 += 2;
          v66 = *(_WORD *)&v18[v67];
        }
        while ( v66 );
      }
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( k = *(_WORD **)(a4 + 40); *k; ++k )
      {
        *(_WORD *)v18 = *k;
        v18 += 2;
      }
      goto LABEL_150;
    }
    v57 = v56 - 1;
    if ( v57 )
    {
      if ( v57 != 1 )
        goto LABEL_88;
      v17 -= 2;
      *(_WORD *)v17 = 40;
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( m = *(_WORD **)(a4 + 40); *m; ++m )
      {
        *(_WORD *)v18 = *m;
        v18 += 2;
      }
      goto LABEL_98;
    }
    v63 = v17 - 2;
    *(_WORD *)v63 = 32;
    v46 = &v63[-2 * v19];
    v64 = *(_WORD **)(a4 + 40);
    v65 = v46;
    while ( *v64 )
    {
      *(_WORD *)v65 = *v64;
      v65 += 2;
      ++v64;
    }
    goto LABEL_73;
  }
  if ( v20 == 8 )
  {
    v17 -= 2 * v23;
    v49 = *(_WORD *)v9;
    if ( *(_WORD *)v9 )
    {
      v50 = v17 - v9;
      do
      {
        *(_WORD *)&v9[v50] = v49;
        v9 += 2;
        v49 = *(_WORD *)v9;
      }
      while ( *(_WORD *)v9 );
    }
    *(_WORD *)v18 = 32;
    v18 += 2;
    for ( n = *(_WORD **)(a4 + 40); *n; ++n )
    {
      *(_WORD *)v18 = *n;
      v18 += 2;
    }
    goto LABEL_150;
  }
  if ( !v20 )
  {
    v46 = &v17[-2 * v19];
    v47 = *(_WORD **)(a4 + 40);
    v48 = v46;
    while ( *v47 )
    {
      *(_WORD *)v48 = *v47;
      v48 += 2;
      ++v47;
    }
LABEL_73:
    v17 = v46 - 2;
    *(_WORD *)v17 = 40;
    goto LABEL_98;
  }
  v24 = v20 - 2;
  if ( !v24 )
  {
    v41 = &v17[-2 * v23];
    v42 = *(_WORD *)v9;
    if ( *(_WORD *)v9 )
    {
      v43 = v41 - v9;
      do
      {
        *(_WORD *)&v9[v43] = v42;
        v9 += 2;
        v42 = *(_WORD *)v9;
      }
      while ( *(_WORD *)v9 );
    }
    v17 = &v41[-2 * v19];
    v44 = *(_WORD **)(a4 + 40);
    v45 = v17;
    while ( *v44 )
    {
      *(_WORD *)v45 = *v44;
      v45 += 2;
      ++v44;
    }
    goto LABEL_150;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    v17 -= 2 * v19;
    v39 = *(_WORD **)(a4 + 40);
    v40 = v17;
    while ( *v39 )
    {
      *(_WORD *)v40 = *v39;
      v40 += 2;
      ++v39;
    }
    while ( *(_WORD *)v9 )
    {
      *(_WORD *)v18 = *(_WORD *)v9;
      v18 += 2;
      v9 += 2;
    }
    goto LABEL_150;
  }
  v26 = v25 - 1;
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( !v27 )
    {
      v17 -= 2 * v23;
      v35 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v36 = v17 - v9;
        do
        {
          *(_WORD *)&v9[v36] = v35;
          v9 += 2;
          v35 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      for ( ii = *(_WORD **)(a4 + 40); *ii; ++ii )
      {
        *(_WORD *)v18 = *ii;
        v18 += 2;
      }
      goto LABEL_150;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      v32 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v33 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v32;
          v18 += 2;
          v32 = *(_WORD *)&v18[v33];
        }
        while ( v32 );
      }
      for ( jj = *(_WORD **)(a4 + 40); *jj; ++jj )
      {
        *(_WORD *)v18 = *jj;
        v18 += 2;
      }
      goto LABEL_150;
    }
    if ( v28 == 1 )
    {
      for ( kk = *(_WORD **)(a4 + 40); *kk; ++kk )
      {
        *(_WORD *)v18 = *kk;
        v18 += 2;
      }
      v30 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v31 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v30;
          v18 += 2;
          v30 = *(_WORD *)&v18[v31];
        }
        while ( v30 );
      }
      goto LABEL_150;
    }
LABEL_88:
    v58 = *(_WORD **)(a4 + 40);
    v59 = &v17[-2 * v19];
    while ( *v58 )
    {
      *(_WORD *)v59 = *v58;
      v59 += 2;
      ++v58;
    }
    v17 = &v17[-2 * v19 + -2 * v23];
    v60 = *(_WORD *)v9;
    if ( *(_WORD *)v9 )
    {
      v61 = v17 - v9;
      do
      {
        *(_WORD *)&v9[v61] = v60;
        v9 += 2;
        v60 = *(_WORD *)v9;
      }
      while ( *(_WORD *)v9 );
    }
    goto LABEL_150;
  }
  v17 -= 2;
  *(_WORD *)v17 = 40;
  for ( mm = *(_WORD **)(a4 + 40); *mm; ++mm )
  {
    *(_WORD *)v18 = *mm;
    v18 += 2;
  }
LABEL_98:
  *(_WORD *)v18 = 41;
  v18 += 2;
LABEL_150:
  v87 = (_QWORD *)v93;
  *(_WORD *)v18 = 0;
  *v87 = v17;
  return ((v18 - v17) >> 1) + 1;
}
