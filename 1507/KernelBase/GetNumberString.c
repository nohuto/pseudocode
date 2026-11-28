/*
 * XREFs of GetNumberString @ 0x180057018
 * Callers:
 *     DoFormatNumber @ 0x180056F00 (DoFormatNumber.c)
 *     DoFormatCurrency @ 0x1800A46F8 (DoFormatCurrency.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        char *a2,
        unsigned int *a3,
        _WORD **a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  int v9; // edx
  _WORD **v10; // r11
  char *v12; // rax
  __int16 i; // cx
  char *v14; // rbp
  signed int v15; // r8d
  int v16; // r14d
  int v17; // r10d
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // r9
  int v21; // r8d
  _WORD *v22; // r8
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v25; // rax
  char *v26; // r10
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rdx
  _WORD *j; // rax
  unsigned __int64 v30; // r10
  unsigned __int64 v31; // rdx
  char *v32; // rdx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  _WORD *n; // rax
  _DWORD *v37; // r9
  _DWORD *v38; // rdx
  __int64 k; // r9
  _WORD *m; // rax
  __int64 v41; // rax
  unsigned __int64 v42; // r10
  unsigned __int64 v43; // rdx
  _WORD *v44; // r8
  _WORD *v45; // rcx
  int v46; // eax
  unsigned __int64 v47; // rdx
  __int16 *v48; // rdi
  __int16 v49; // ax
  unsigned __int64 v50; // rdx
  _WORD *v51; // rdi
  __int64 v52; // rdx
  __int64 ii; // rcx
  int v54; // [rsp+20h] [rbp-68h]
  _DWORD v55[6]; // [rsp+28h] [rbp-60h] BYREF

  v9 = 0;
  v10 = a4;
  v54 = 1;
  v12 = a2;
  *a7 = 0;
  for ( i = *(_WORD *)a2; i && i != 46; i = *(_WORD *)v12 )
  {
    if ( (unsigned __int16)(i - 48) > 9u )
    {
LABEL_77:
      SetLastError_0(0x57u);
      return 0LL;
    }
    v12 += 2;
  }
  v14 = v12;
  if ( *(_WORD *)v12 )
  {
    while ( 1 )
    {
      v12 += 2;
      if ( !*(_WORD *)v12 )
        break;
      if ( (unsigned __int16)(*(_WORD *)v12 - 48) > 9u )
        goto LABEL_77;
    }
  }
  while ( a2 < v14 && *(_WORD *)a2 == 48 )
    a2 += 2;
  v15 = a3[2];
  v16 = 0;
  v17 = 0;
  v18 = (v14 - a2) >> 1;
  v19 = v18;
  if ( v15 && (_DWORD)v18 )
  {
    v20 = 0LL;
    do
    {
      if ( v20 >= 5 )
        break;
      ++v16;
      v55[v20] = v15 % 10;
      v15 /= 10;
      v9 = 0;
      ++v20;
    }
    while ( v15 );
    v21 = v18;
    if ( v16 )
      v9 = v16 - 1;
    if ( v9 )
    {
      v37 = &v55[v9];
      while ( v21 > *v37 )
      {
        v21 -= *v37;
        ++v17;
        --v37;
        if ( !--v9 )
          goto LABEL_17;
      }
      v54 = v21 != *v37;
    }
    else
    {
LABEL_17:
      if ( v55[0] )
      {
        if ( v21 > v55[0] )
          v17 += (v21 - 1) / v55[0];
        v54 = v21 % v55[0];
      }
    }
    v19 = v18 + 4 * v17;
  }
  if ( v19 > a5 - 19 )
  {
    if ( a8 )
      SetLastError_0(0x57u);
    *a7 = v19 + 19;
    return 0LL;
  }
  v22 = *v10;
  *a6 = 0;
  if ( a2 == v14 )
  {
    *a6 = 1;
    if ( a3[1] )
      *v22++ = 48;
  }
  else if ( v17 )
  {
    v23 = v16 - 1;
    if ( !v16 )
      v23 = 0;
    if ( v23 )
    {
      v38 = &v55[v23];
      do
      {
        if ( (int)v18 <= *v38 )
          break;
        LODWORD(v18) = v18 - *v38--;
        --v23;
      }
      while ( v23 );
    }
    v24 = (int)v55[v23];
    if ( (_DWORD)v24 )
      v25 = (int)v18 % (int)v24;
    else
      v25 = (int)v18;
    v26 = &a2[2 * v25];
    if ( v26 == a2 )
      v26 = &a2[2 * v24];
    v27 = 0LL;
    v28 = (unsigned __int64)(v26 - a2 + 1) >> 1;
    if ( a2 > v26 )
      v28 = 0LL;
    if ( v28 )
    {
      do
      {
        LODWORD(v18) = v18 - 1;
        *v22 = *(_WORD *)a2;
        a2 += 2;
        ++v22;
        ++v27;
      }
      while ( v27 < v28 );
    }
    while ( (_DWORD)v18 )
    {
      for ( j = (_WORD *)*((_QWORD *)a3 + 3); *j; ++j )
        *v22++ = *j;
      v30 = 0LL;
      v31 = (unsigned __int64)(2 * v24 + 1) >> 1;
      if ( a2 > &a2[2 * v24] )
        v31 = 0LL;
      if ( v31 )
      {
        do
        {
          LODWORD(v18) = v18 - 1;
          *v22 = *(_WORD *)a2;
          a2 += 2;
          ++v22;
          ++v30;
        }
        while ( v30 < v31 );
      }
    }
    if ( a2 < v14 )
    {
      for ( k = v23 + 1; k < v16; ++k )
      {
        for ( m = (_WORD *)*((_QWORD *)a3 + 3); *m; ++m )
          *v22++ = *m;
        v41 = (int)v55[k];
        v42 = 0LL;
        v43 = (unsigned __int64)(2 * v41 + 1) >> 1;
        if ( a2 > &a2[2 * v41] )
          v43 = 0LL;
        if ( v43 )
        {
          do
          {
            ++v42;
            *v22 = *(_WORD *)a2;
            a2 += 2;
            ++v22;
          }
          while ( v42 < v43 );
        }
      }
    }
  }
  else
  {
    v34 = 0LL;
    v35 = (unsigned __int64)(v14 - a2 + 1) >> 1;
    if ( a2 > v14 )
      v35 = 0LL;
    if ( v35 )
    {
      do
      {
        ++v34;
        *v22 = *(_WORD *)a2;
        a2 += 2;
        ++v22;
      }
      while ( v34 < v35 );
    }
  }
  if ( *a3 )
  {
    for ( n = (_WORD *)*((_QWORD *)a3 + 2); *n; ++n )
      *v22++ = *n;
  }
  if ( *(_WORD *)a2 )
    a2 += 2;
  v32 = &a2[2 * *a3];
  while ( *(_WORD *)a2 && a2 < v32 )
  {
    if ( *(_WORD *)a2 != 48 )
      *a6 = 0;
    *v22++ = *(_WORD *)a2;
    a2 += 2;
  }
  if ( *v10 == v22 )
    *v22++ = 48;
  if ( !*(_WORD *)a2 )
  {
    if ( a2 < v32 )
    {
      v50 = v32 - a2 - 1;
      v51 = v22;
      v52 = (v50 >> 1) + 1;
      for ( ii = v52; ii; --ii )
        *v51++ = 48;
      v22 += v52;
    }
    goto LABEL_55;
  }
  if ( *(_WORD *)v32 <= 0x34u )
    goto LABEL_55;
  v44 = v22 - 1;
  *a6 = 0;
  v45 = v44;
  if ( v44 < *v10 )
    goto LABEL_110;
  while ( (unsigned __int16)(*v45 - 48) > 9u )
  {
LABEL_107:
    if ( --v45 < *v10 )
      goto LABEL_110;
  }
  if ( *v45 == 57 )
  {
    *v45 = 48;
    goto LABEL_107;
  }
  ++*v45;
LABEL_110:
  if ( v45 < *v10 )
  {
    if ( !v54 )
    {
      v46 = NlsStrLenW(*((_WORD **)a3 + 3));
      v48 = (__int16 *)(v47 + 2 * (v46 - 1LL));
      if ( (unsigned __int64)v48 >= v47 )
      {
        do
        {
          --*v10;
          v49 = *v48--;
          **v10 = v49;
        }
        while ( (unsigned __int64)v48 >= *((_QWORD *)a3 + 3) );
      }
    }
    *--*v10 = 49;
  }
  v22 = v44 + 1;
LABEL_55:
  *v22 = 0;
  return v22 - *v10 + 1;
}
