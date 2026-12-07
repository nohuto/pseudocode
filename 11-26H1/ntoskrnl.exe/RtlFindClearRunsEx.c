/*
 * XREFs of RtlFindClearRunsEx
 * Callers:
 *     RtlpHpFixedVsAllocate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlFindClearRunsEx(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned __int8 *v6; // r13
  __int64 v7; // r10
  int v8; // r15d
  unsigned int v9; // r14d
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // r11
  __int64 v14; // rsi
  unsigned int v15; // r10d
  int i; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int8 j; // r11
  unsigned int v20; // eax
  int v21; // esi
  char k; // bl
  unsigned int v23; // ebp
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  int m; // edx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v31; // [rsp+0h] [rbp-58h]
  unsigned __int64 v32; // [rsp+60h] [rbp+8h]

  v3 = *a1 >> 3;
  v4 = *a1 & 7LL;
  v5 = 0;
  v32 = v3 + (v4 != 0);
  if ( !v32 )
  {
    return v5;
  }
  v6 = (unsigned __int8 *)a1[1];
  LODWORD(v7) = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = v3 + (v4 != 0);
  v12 = v3 + ((unsigned int)v4 != 0LL) - 1LL;
  v31 = v12;
  do
  {
    v13 = *v6++;
    if ( v10 == v12 && v4 )
    {
      v13 |= byte_140019038[v4];
    }
    if ( !v13 )
    {
      LODWORD(v7) = v7 + 8;
      goto LABEL_31;
    }
    v14 = (unsigned __int8)RtlpBitsClearLow[v13];
    v15 = v14 + v7;
    if ( v15 )
    {
      if ( !v5 )
      {
        v5 = 1;
LABEL_12:
        for ( i = v5 - 2; ; --i )
        {
          v17 = 8LL * i;
          if ( i < 0 || *(_DWORD *)(a2 + v17 + 4) >= v15 )
          {
            break;
          }
          v18 = *(_QWORD *)(a2 + 8LL * i);
          *(_QWORD *)(a2 + v17 + 8) = v18;
        }
        *(_DWORD *)(a2 + v17 + 12) = v15;
        *(_DWORD *)(a2 + v17 + 8) = v8;
        goto LABEL_17;
      }
      if ( *(_DWORD *)(a2 + 8LL * (v5 - 1) + 4) < v15 )
      {
        goto LABEL_12;
      }
    }
LABEL_17:
    v7 = (unsigned __int8)RtlpBitsClearHigh[v13];
    v8 = 8 * v9 - v7 + 8;
    for ( j = *((_BYTE *)&qword_140019040 - v7) | byte_140033D60[v14] | v13;
          j != 0xFF;
          *(_DWORD *)(a2 + v25 + 8) = 8 * v9 + v21 )
    {
      if ( v5 && *(_DWORD *)(a2 + 8LL * (v5 - 1) + 4) >= (unsigned int)(unsigned __int8)RtlpBitsClearAnywhere[j] )
      {
        break;
      }
      v20 = v5;
      v21 = 0;
      for ( k = byte_140033D60[(unsigned __int8)RtlpBitsClearAnywhere[j]]; ((unsigned __int8)k & j) != 0; k *= 2 )
      {
        ++v21;
      }
      ++v5;
      v23 = (unsigned __int8)RtlpBitsClearAnywhere[j];
      if ( v20 )
      {
        v5 = v20;
      }
      v24 = v5 - 2;
      while ( 1 )
      {
        v25 = 8LL * v24;
        if ( v24 < 0 || *(_DWORD *)(a2 + v25 + 4) >= v23 )
        {
          break;
        }
        v26 = *(_QWORD *)(a2 + 8LL * v24--);
        *(_QWORD *)(a2 + v25 + 8) = v26;
      }
      j |= k;
      *(_DWORD *)(a2 + v25 + 12) = v23;
    }
    v11 = v32;
    v12 = v31;
LABEL_31:
    v10 = ++v9;
  }
  while ( v9 < v11 );
  if ( (_DWORD)v7 )
  {
    if ( v5 )
    {
      if ( *(_DWORD *)(a2 + 8LL * (v5 - 1) + 4) >= (unsigned int)v7 )
      {
        return v5;
      }
    }
    else
    {
      v5 = 1;
    }
    for ( m = v5 - 2; ; --m )
    {
      v28 = m;
      if ( m < 0 || *(_DWORD *)(a2 + 8LL * m + 4) >= (unsigned int)v7 )
      {
        break;
      }
      v29 = *(_QWORD *)(a2 + 8LL * m);
      *(_QWORD *)(a2 + 8 * v28 + 8) = v29;
    }
    *(_DWORD *)(a2 + 8LL * m + 12) = v7;
    *(_DWORD *)(a2 + 8LL * m + 8) = v8;
  }
  return v5;
}
