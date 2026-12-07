/*
 * XREFs of MiGatherSlabDemoteCandidates
 * Callers:
 *     MiDemoteSlabEntriesDpc
 * Callees:
 *     memmove
 */

_BOOL8 __fastcall MiGatherSlabDemoteCandidates(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  int v7; // r9d
  char *v8; // r14
  _QWORD *v9; // rax
  _DWORD *v10; // rbp
  _QWORD *v11; // rax
  char *v12; // rsi
  unsigned int v13; // r8d
  unsigned __int64 v14; // r15
  unsigned int v15; // eax
  __int64 v16; // rax
  __int64 *v17; // r8
  unsigned __int64 v18; // r9
  int v19; // edx
  __int64 v20; // rax

  if ( (*(_DWORD *)(a3 + 48) == 0) != *(_DWORD *)(a2 + 128) > 4u )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)a2;
  if ( (v4 & 1) != 0 )
  {
    if ( !v5 )
    {
      return 0LL;
    }
    v5 ^= a2;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (v4 & 1) != 0 )
  {
    if ( v4 == 1 )
    {
      return *(_QWORD *)(a3 + 40) >= 0x420uLL;
    }
    v6 = (_QWORD *)(v4 ^ (a2 | 1));
  }
  else
  {
    v6 = (_QWORD *)v4;
  }
  v7 = 0;
  v8 = (char *)(a3 + 32);
  if ( v6 )
  {
    while ( 1 )
    {
      v9 = (_QWORD *)v6[1];
      v10 = v6;
      if ( v9 )
      {
        v6 = (_QWORD *)v6[1];
        if ( *v9 )
        {
          do
          {
            v6 = (_QWORD *)*v6;
          }
          while ( *v6 );
        }
      }
      else
      {
        do
        {
          v11 = v6;
          v6 = (_QWORD *)(v6[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v6 && (_QWORD *)*v6 != v11 );
      }
      if ( (v10[23] & 2) != 0 )
      {
        goto LABEL_32;
      }
      v12 = (char *)a3;
      v13 = v10[21] + v10[22];
      v14 = a3 + 8LL * *(_QWORD *)v8;
      if ( a3 < v14 )
      {
        do
        {
          if ( !*(_DWORD *)(a3 + 48) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12 + 56LL) + 128LL) <= 4u )
          {
            v15 = *(_DWORD *)(*(_QWORD *)v12 + 84LL) + *(_DWORD *)(*(_QWORD *)v12 + 88LL);
            if ( v13 > v15 || v13 == v15 && v10[21] > *(_DWORD *)(*(_QWORD *)v12 + 84LL) )
            {
              break;
            }
          }
          v12 += 8;
        }
        while ( (unsigned __int64)v12 < v14 );
        if ( (unsigned __int64)v12 < v14 )
        {
          break;
        }
      }
      if ( v12 < v8 )
      {
        *(_QWORD *)v12 = v10;
LABEL_30:
        ++*(_QWORD *)v8;
LABEL_31:
        v7 = 1;
      }
LABEL_32:
      if ( !v6 )
      {
        if ( v7 )
        {
          v16 = *(_QWORD *)v8;
          v17 = (__int64 *)a3;
          *(_QWORD *)(a3 + 40) = 0LL;
          v18 = a3 + 8 * v16;
          if ( a3 < v18 )
          {
            do
            {
              v19 = *(_DWORD *)(*v17 + 84);
              v20 = *v17++;
              *(_QWORD *)(a3 + 40) += (unsigned int)(v19 + *(_DWORD *)(v20 + 88));
            }
            while ( (unsigned __int64)v17 < v18 );
          }
        }
        return *(_QWORD *)(a3 + 40) >= 0x420uLL;
      }
    }
    memmove(v12 + 8, v12, v8 - v12 - 8);
    *(_QWORD *)v12 = v10;
    if ( v14 < (unsigned __int64)v8 )
    {
      goto LABEL_30;
    }
    goto LABEL_31;
  }
  return *(_QWORD *)(a3 + 40) >= 0x420uLL;
}
