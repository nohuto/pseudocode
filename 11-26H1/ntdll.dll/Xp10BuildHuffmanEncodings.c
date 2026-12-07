/*
 * XREFs of Xp10BuildHuffmanEncodings
 * Callers:
 *     Xp10BuildAndWriteHuffmanEncodings
 *     Xp10BuildAndWriteHuffmanTables
 * Callees:
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall Xp10BuildHuffmanEncodings(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned __int16 v9; // r11
  unsigned __int64 i; // r10
  int v11; // edx
  _DWORD *v12; // rsi
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // r9
  unsigned int v29; // r8d
  __int64 v30; // rcx
  int *v31; // r8
  unsigned __int64 v32; // rdx
  int *v33; // rcx
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // r11
  unsigned __int64 v36; // rdi
  int *v37; // rax
  int v38; // r9d
  int v39; // eax
  unsigned int v40; // r9d
  unsigned int j; // r8d
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // r14d
  unsigned int *k; // rcx
  unsigned int v46; // eax
  unsigned int v47; // r8d
  unsigned int v48; // esi
  unsigned __int16 m; // dx
  __int64 v50; // rax
  unsigned int n; // r11d
  unsigned __int16 v52; // r10
  unsigned int v53; // r9d
  unsigned int v54; // edi
  unsigned int ii; // edx
  __int64 v56; // rax
  unsigned int v57; // [rsp+80h] [rbp+18h]

  memset_thunk_772440563353939046(a1, 0, 0x97E0uLL);
  v9 = 0;
  for ( i = (unsigned __int64)a1; v9 < a3; ++v9 )
  {
    v11 = *(_DWORD *)(a2 + 4LL * v9);
    if ( v11 )
    {
      *(_DWORD *)i = v11;
      ++*((_WORD *)a1 + (unsigned int)(unsigned __int8)v11 + 16909);
      ++*((_WORD *)a1 + (unsigned int)BYTE1(v11) + 17166);
      ++*((_WORD *)a1 + (unsigned int)BYTE2(v11) + 17423);
      *(_QWORD *)(i + 8) = 0LL;
      *(_WORD *)(i + 16) = v9;
      i += 24LL;
    }
  }
  v12 = a1 + 6;
  if ( i > (unsigned __int64)(a1 + 6) )
  {
    v14 = 1;
    do
    {
      v15 = v14;
      v16 = v14++ - 1;
      *((_WORD *)a1 + v15 + 16908) += *((_WORD *)a1 + v16 + 16908);
      *((_WORD *)a1 + v15 + 17165) += *((_WORD *)a1 + v16 + 17165);
      *((_WORD *)a1 + v15 + 17422) += *((_WORD *)a1 + v16 + 17422);
    }
    while ( v14 < 0x100 );
    v17 = 0LL;
    v18 = (__int64)(i - (_QWORD)a1) / 24;
    if ( (_DWORD)v18 )
    {
      do
      {
        v19 = 3 * v17;
        v17 = (unsigned int)(v17 + 1);
        v20 = LOBYTE(a1[2 * v19]);
        v21 = a1[2 * v19 + 4];
        v22 = *((unsigned __int16 *)a1 + v20 + 16908);
        *((_WORD *)a1 + v20 + 16908) = v22 + 1;
        *((_WORD *)a1 + v22 + 17679) = v21;
      }
      while ( (unsigned int)v17 < (unsigned int)v18 );
      v23 = 0LL;
      do
      {
        v24 = *((unsigned __int16 *)a1 + v23 + 17679);
        v23 = (unsigned int)(v23 + 1);
        v25 = (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4 * v24));
        v26 = *((unsigned __int16 *)a1 + v25 + 17165);
        *((_WORD *)a1 + v25 + 17165) = v26 + 1;
        *((_WORD *)a1 + v26 + 18383) = v24;
      }
      while ( (unsigned int)v23 < (unsigned int)v18 );
      v27 = 0LL;
      do
      {
        v28 = *((unsigned __int16 *)a1 + v27 + 18383);
        v27 = (unsigned int)(v27 + 1);
        v29 = *(_DWORD *)(a2 + 4 * v28);
        v30 = *((unsigned __int16 *)a1 + BYTE2(v29) + 17422);
        *((_WORD *)a1 + BYTE2(v29) + 17422) = v30 + 1;
        v30 *= 3LL;
        LOWORD(a1[2 * v30 + 4]) = v28;
        a1[2 * v30] = v29;
      }
      while ( (unsigned int)v27 < (unsigned int)v18 );
    }
    while ( 1 )
    {
      *(_QWORD *)(i + 8) = a1;
      v31 = (int *)(a1 + 12);
      *(_QWORD *)(i + 16) = v12;
      v32 = i;
      v33 = (int *)i;
      *(_DWORD *)i = *a1 + *v12;
      while ( v31 != (int *)i || v33 != (int *)v32 )
      {
        v34 = v32;
        v35 = v32;
        v36 = v32;
        v32 += 24LL;
        if ( v31 == (int *)i || (unsigned __int64)v33 < v32 && *v33 < (unsigned int)*v31 )
        {
          v37 = v33;
          v33 += 6;
        }
        else
        {
          v37 = v31;
          v31 += 6;
        }
        *(_QWORD *)(v34 + 32) = v37;
        v38 = *v37;
        *(_DWORD *)v32 = *v37;
        if ( v31 == (int *)i || (unsigned __int64)v33 < v32 && *v33 < (unsigned int)*v31 )
        {
          *(_QWORD *)(v35 + 40) = v33;
          v39 = *v33;
          v33 += 6;
        }
        else
        {
          *(_QWORD *)(v36 + 40) = v31;
          v39 = *v31;
          v31 += 6;
        }
        *(_DWORD *)v32 = v38 + v39;
      }
      v40 = 0;
      for ( j = 0; ; v40 = a1[4 * j + 8456] )
      {
        while ( *(_QWORD *)(v32 + 8) )
        {
          ++v40;
          v43 = 2LL * j++;
          a1[2 * v43 + 8456] = v40;
          *(_QWORD *)&a1[2 * v43 + 8454] = *(_QWORD *)(v32 + 8);
          v32 = *(_QWORD *)(v32 + 16);
        }
        v42 = *(unsigned __int16 *)(v32 + 16);
        *(_DWORD *)(v32 + 8) = v40;
        *((_BYTE *)a1 + v42 + 38176) = v40;
        if ( !j )
        {
          break;
        }
        v32 = *(_QWORD *)&a1[4 * --j + 8454];
      }
      v44 = a1[2];
      v57 = v44;
      if ( v44 <= a4 )
      {
        break;
      }
      for ( k = a1; (unsigned __int64)k < i; k += 6 )
      {
        v46 = *k + 1;
        *((_QWORD *)k + 1) = 0LL;
        *k = v46 >> 1;
      }
    }
    v47 = *(_DWORD *)(i - 16);
    v48 = 0;
    for ( m = 0; m < a3; v48 += *(_DWORD *)(a2 + 4 * v50) * *((unsigned __int8 *)a1 + v50 + 38176) )
    {
      v50 = m++;
    }
    for ( n = 0; v47 <= v44; ++v47 )
    {
      v52 = 0;
      if ( a3 )
      {
        do
        {
          if ( *((unsigned __int8 *)a1 + v52 + 38176) == v47 )
          {
            v53 = 0;
            v54 = v47;
            for ( ii = n; v54 > 8; v53 = (unsigned __int8)byte_1801933E0[v56] | (v53 << 8) )
            {
              v56 = (unsigned __int8)ii;
              v54 -= 8;
              ii >>= 8;
            }
            if ( v54 )
            {
              v53 = ((unsigned __int8)byte_1801933E0[(unsigned __int8)ii] | (v53 << 8)) >> (8 - v54);
            }
            *(_DWORD *)(a5 + 4LL * v52) = ((32 * v53) | *(_DWORD *)(a5 + 4LL * v52) & 0x1F) ^ ((unsigned __int8)v47 ^ (unsigned __int8)((32 * v53) | *(_BYTE *)(a5 + 4LL * v52) & 0x1F)) & 0x1F;
            ++n;
          }
          ++v52;
        }
        while ( v52 < a3 );
        v44 = v57;
      }
      n *= 2;
    }
    return v48;
  }
  else if ( (unsigned int *)i == a1 + 6 )
  {
    *(_DWORD *)(a5 + 4LL * *((unsigned __int16 *)a1 + 8)) = 1;
    return *a1;
  }
  else
  {
    return 0LL;
  }
}
