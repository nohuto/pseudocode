/*
 * XREFs of inflate_table
 * Callers:
 *     inflate
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall inflate_table(int a1, __int64 a2, unsigned int a3, _DWORD **a4, unsigned int *a5, __int64 *a6)
{
  unsigned int v6; // r12d
  unsigned int i; // r9d
  unsigned int j; // edx
  __int64 v13; // rax
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  int v16; // ebx
  unsigned int k; // r9d
  unsigned int v19; // r15d
  int v20; // edx
  unsigned int v21; // r10d
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int m; // edx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // r10d
  unsigned int v29; // ecx
  __int64 v30; // r11
  unsigned int v31; // r14d
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  __int16 v34; // ax
  int v35; // r12d
  int v36; // edi
  unsigned int n; // edx
  __int64 v39; // rdi
  int v40; // edx
  int v41; // edx
  unsigned int v42; // eax
  int v43; // [rsp+20h] [rbp-99h]
  unsigned int v44; // [rsp+24h] [rbp-95h]
  unsigned int v45; // [rsp+28h] [rbp-91h]
  unsigned int v46; // [rsp+2Ch] [rbp-8Dh]
  int v47; // [rsp+30h] [rbp-89h]
  _DWORD *v48; // [rsp+38h] [rbp-81h]
  unsigned int v49; // [rsp+44h] [rbp-75h]
  unsigned int v51; // [rsp+4Ch] [rbp-6Dh]
  __int64 *v52; // [rsp+50h] [rbp-69h]
  __int64 *v53; // [rsp+58h] [rbp-61h]
  _WORD v56[32]; // [rsp+80h] [rbp-39h]

  LOBYTE(v6) = 0;
  for ( i = 0; i <= 0xF; ++i )
  {
    if ( 2 * (unsigned __int64)i >= 0x20 )
    {
      _report_rangecheckfailure();
    }
    v56[i] = 0;
  }
  for ( j = 0; j < a3; ++v56[*(unsigned __int16 *)(a2 + 2 * v13)] )
  {
    v13 = j++;
  }
  v47 = -1;
  v14 = 15;
  do
  {
    if ( v56[v14] )
    {
      break;
    }
    --v14;
  }
  while ( v14 );
  v15 = v14;
  if ( *a5 <= v14 )
  {
    v15 = *a5;
  }
  if ( !v14 )
  {
    v16 = 2;
    do
    {
      *(*a4)++ = 320;
      --v16;
    }
    while ( v16 );
    *a5 = 1;
    return 0LL;
  }
  for ( k = 1; k < v14; ++k )
  {
    if ( v56[k] )
    {
      break;
    }
  }
  v19 = k;
  v20 = 1;
  v21 = 1;
  if ( v15 >= k )
  {
    v19 = v15;
  }
  while ( v21 <= 0xF )
  {
    v20 = 2 * v20 - (unsigned __int16)v56[v21];
    if ( v20 < 0 )
    {
      return 0xFFFFFFFFLL;
    }
    ++v21;
  }
  if ( v20 && (!a1 || v14 != 1) )
  {
    return 0xFFFFFFFFLL;
  }
  v56[17] = 0;
  LODWORD(v22) = 1;
  do
  {
    v23 = (unsigned int)v22;
    v22 = (unsigned int)(v22 + 1);
    v56[v22 + 16] = v56[v23] + v56[v23 + 16];
  }
  while ( (unsigned int)v22 < 0xF );
  for ( m = 0; m < a3; ++m )
  {
    v25 = *(unsigned __int16 *)(a2 + 2LL * m);
    if ( (_WORD)v25 )
    {
      *((_WORD *)a6 + (unsigned __int16)v56[v25 + 16]) = m;
      v26 = *(unsigned __int16 *)(a2 + 2LL * m);
      ++v56[v26 + 16];
    }
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v27 = 257;
      v53 = qword_1400390C0;
      v52 = qword_140039080;
    }
    else
    {
      v27 = 0;
      v53 = qword_140039100;
      v52 = qword_140039040;
    }
  }
  else
  {
    v52 = a6;
    v27 = 20;
    v53 = a6;
  }
  v45 = v27;
  v28 = 1 << v19;
  if ( a1 == 1 && v28 > 0x534 || a1 == 2 && v28 > 0x250 )
  {
    return 1LL;
  }
  v29 = 0;
  v48 = *a4;
  LODWORD(v30) = 0;
  v46 = 0;
  v49 = v28 - 1;
  LOBYTE(v31) = v19;
  v44 = 0;
  while ( 1 )
  {
    BYTE1(v43) = k - v6;
    v32 = *((unsigned __int16 *)a6 + v29);
    if ( v32 + 1 >= v27 )
    {
      if ( v32 < v27 )
      {
        LOBYTE(v43) = 96;
        v34 = 0;
      }
      else
      {
        v33 = v32 - v27;
        LOBYTE(v43) = *((_BYTE *)v52 + 2 * v33);
        v34 = *((_WORD *)v53 + v33);
      }
      HIWORD(v43) = v34;
    }
    else
    {
      LOBYTE(v43) = 0;
      HIWORD(v43) = v32;
    }
    v35 = 1 << (k - v6);
    v36 = 1 << v31;
    v51 = 1 << v31;
    do
    {
      v36 -= v35;
      v48[v36 + ((unsigned int)v30 >> v44)] = v43;
    }
    while ( v36 );
    for ( n = 1 << (k - 1); (n & (unsigned int)v30) != 0; n >>= 1 )
    {
      ;
    }
    if ( n )
    {
      v30 = n + ((n - 1) & (unsigned int)v30);
    }
    else
    {
      v30 = 0LL;
    }
    v29 = ++v46;
    if ( v56[k]-- != 1 )
    {
      goto LABEL_63;
    }
    if ( k == v14 )
    {
      break;
    }
    k = *(unsigned __int16 *)(a2 + 2LL * *((unsigned __int16 *)a6 + v29));
    v29 = v46;
LABEL_63:
    v6 = v44;
    v27 = v45;
    if ( k > v19 )
    {
      v39 = (unsigned int)v30 & v49;
      if ( (_DWORD)v39 != v47 )
      {
        if ( !v44 )
        {
          v6 = v19;
        }
        v31 = k - v6;
        v44 = v6;
        v40 = 1 << (k - v6);
        if ( k < v14 )
        {
          do
          {
            v41 = v40 - (unsigned __int16)v56[v6 + v31];
            if ( v41 <= 0 )
            {
              break;
            }
            v40 = 2 * v41;
            v42 = v6 + ++v31;
          }
          while ( v42 < v14 );
        }
        v28 += 1 << v31;
        if ( a1 == 1 && v28 > 0x534 || a1 == 2 && v28 > 0x250 )
        {
          return 1LL;
        }
        v27 = v45;
        v47 = v30 & v49;
        v48 += v51;
        LOBYTE((*a4)[v39]) = v31;
        BYTE1((*a4)[v39]) = v19;
        HIWORD((*a4)[v39]) = v48 - *a4;
        v29 = v46;
      }
    }
  }
  if ( (_DWORD)v30 )
  {
    LOBYTE(v43) = 64;
    v48[v30] = (unsigned __int16)v43;
  }
  *a4 += v28;
  *a5 = v19;
  return 0LL;
}
