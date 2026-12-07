/*
 * XREFs of inflate_table
 * Callers:
 *     inflate
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall inflate_table(int a1, __int64 a2, unsigned int a3, _DWORD **a4, unsigned int *a5, _WORD *a6)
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
  __int64 v23; // rax
  unsigned int m; // edx
  __int64 v25; // rax
  unsigned int v26; // edx
  unsigned int v27; // r10d
  int v28; // ecx
  __int64 v29; // r11
  unsigned int v30; // r14d
  unsigned int v31; // ecx
  int v32; // ecx
  __int16 v33; // ax
  int v34; // r12d
  int v35; // edi
  unsigned int n; // edx
  __int64 v38; // rdi
  int v39; // edx
  int v40; // edx
  unsigned int v41; // eax
  int v42; // [rsp+20h] [rbp-99h]
  unsigned int v43; // [rsp+24h] [rbp-95h]
  unsigned int v44; // [rsp+28h] [rbp-91h]
  int v45; // [rsp+2Ch] [rbp-8Dh]
  int v46; // [rsp+30h] [rbp-89h]
  _DWORD *v47; // [rsp+38h] [rbp-81h]
  unsigned int v48; // [rsp+44h] [rbp-75h]
  unsigned int v50; // [rsp+4Ch] [rbp-6Dh]
  _BYTE *v51; // [rsp+50h] [rbp-69h]
  _WORD *v52; // [rsp+58h] [rbp-61h]
  _WORD v55[32]; // [rsp+80h] [rbp-39h]

  LOBYTE(v6) = 0;
  for ( i = 0; i <= 0xF; ++i )
  {
    if ( 2 * (unsigned __int64)i >= 0x20 )
    {
      _report_rangecheckfailure();
    }
    v55[i] = 0;
  }
  for ( j = 0; j < a3; ++v55[*(unsigned __int16 *)(a2 + 2 * v13)] )
  {
    v13 = j++;
  }
  v14 = 15;
  v46 = -1;
  do
  {
    if ( v55[v14] )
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
    if ( v55[k] )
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
    v20 = 2 * v20 - (unsigned __int16)v55[v21];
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
  v55[17] = 0;
  LODWORD(v22) = 1;
  do
  {
    v23 = (unsigned int)v22;
    v22 = (unsigned int)(v22 + 1);
    v55[v22 + 16] = v55[v23] + v55[v23 + 16];
  }
  while ( (unsigned int)v22 < 0xF );
  for ( m = 0; m < a3; ++m )
  {
    if ( *(_WORD *)(a2 + 2LL * m) )
    {
      a6[(unsigned __int16)v55[*(unsigned __int16 *)(a2 + 2LL * m) + 16]] = m;
      v25 = *(unsigned __int16 *)(a2 + 2LL * m);
      ++v55[v25 + 16];
    }
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v26 = 257;
      v52 = &unk_180195010;
      v51 = &unk_180195050;
    }
    else
    {
      v26 = 0;
      v52 = &unk_180194FD0;
      v51 = &unk_180194F90;
    }
  }
  else
  {
    v51 = a6;
    v26 = 20;
    v52 = a6;
  }
  v44 = v26;
  v27 = 1 << v19;
  if ( a1 == 1 && v27 > 0x534 || a1 == 2 && v27 > 0x250 )
  {
    return 1LL;
  }
  v28 = 0;
  v47 = *a4;
  LODWORD(v29) = 0;
  v45 = 0;
  v48 = v27 - 1;
  LOBYTE(v30) = v19;
  v43 = 0;
  while ( 1 )
  {
    BYTE1(v42) = k - v6;
    v31 = (unsigned __int16)a6[v28];
    if ( v31 + 1 >= v26 )
    {
      if ( v31 < v26 )
      {
        LOBYTE(v42) = 96;
        v33 = 0;
      }
      else
      {
        v32 = v31 - v26;
        LOBYTE(v42) = v51[2 * v32];
        v33 = v52[v32];
      }
      HIWORD(v42) = v33;
    }
    else
    {
      LOBYTE(v42) = 0;
      HIWORD(v42) = v31;
    }
    v34 = 1 << (k - v6);
    v35 = 1 << v30;
    v50 = 1 << v30;
    do
    {
      v35 -= v34;
      v47[v35 + ((unsigned int)v29 >> v43)] = v42;
    }
    while ( v35 );
    for ( n = 1 << (k - 1); (n & (unsigned int)v29) != 0; n >>= 1 )
    {
      ;
    }
    if ( n )
    {
      v29 = n + ((n - 1) & (unsigned int)v29);
    }
    else
    {
      v29 = 0LL;
    }
    v28 = ++v45;
    if ( v55[k]-- != 1 )
    {
      goto LABEL_63;
    }
    if ( k == v14 )
    {
      break;
    }
    k = *(unsigned __int16 *)(a2 + 2LL * (unsigned __int16)a6[v28]);
    v28 = v45;
LABEL_63:
    v6 = v43;
    v26 = v44;
    if ( k > v19 )
    {
      v38 = (unsigned int)v29 & v48;
      if ( (_DWORD)v38 != v46 )
      {
        if ( !v43 )
        {
          v6 = v19;
        }
        v30 = k - v6;
        v43 = v6;
        v39 = 1 << (k - v6);
        if ( k < v14 )
        {
          do
          {
            v40 = v39 - (unsigned __int16)v55[v6 + v30];
            if ( v40 <= 0 )
            {
              break;
            }
            v39 = 2 * v40;
            v41 = v6 + ++v30;
          }
          while ( v41 < v14 );
        }
        v27 += 1 << v30;
        if ( a1 == 1 && v27 > 0x534 || a1 == 2 && v27 > 0x250 )
        {
          return 1LL;
        }
        v26 = v44;
        v46 = v29 & v48;
        v47 += v50;
        LOBYTE((*a4)[v38]) = v30;
        BYTE1((*a4)[v38]) = v19;
        HIWORD((*a4)[v38]) = v47 - *a4;
        v28 = v45;
      }
    }
  }
  if ( (_DWORD)v29 )
  {
    LOBYTE(v42) = 64;
    v47[v29] = (unsigned __int16)v42;
  }
  *a4 += v27;
  *a5 = v19;
  return 0LL;
}
