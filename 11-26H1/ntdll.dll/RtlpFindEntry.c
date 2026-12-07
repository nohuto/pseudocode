/*
 * XREFs of RtlpFindEntry
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     RtlpLogHeapFailure
 */

_QWORD *__fastcall RtlpFindEntry(__int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // rdi
  int v3; // r14d
  unsigned __int64 v5; // rax
  int v6; // r12d
  _QWORD *v7; // rbx
  _QWORD *v8; // r8
  int v9; // esi
  int v10; // r15d
  int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r10
  int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned int v21; // eax
  _QWORD *i; // rsi
  int v23; // r15d

  v2 = *(__int64 **)(a1 + 312);
  v3 = a2;
  while ( 1 )
  {
    v5 = *((unsigned int *)v2 + 2);
    if ( a2 < v5 )
    {
      break;
    }
    if ( !*v2 )
    {
      v6 = v5 - 1;
      goto LABEL_6;
    }
    v2 = (__int64 *)*v2;
  }
  v6 = a2;
LABEL_6:
  while ( 1 )
  {
    v7 = (_QWORD *)v2[4];
    v8 = (_QWORD *)v7[1];
    if ( v7 == v8 )
    {
      break;
    }
    v9 = *((_DWORD *)v8 - 2);
    v10 = *((_DWORD *)v2 + 6);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v9 ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(v9) != (BYTE2(v9) ^ (unsigned __int8)(BYTE1(v9) ^ v9)) )
      {
        RtlpLogHeapFailure(3, a1, (unsigned __int64)(v8 - 2), 0LL, 0LL, 0LL);
      }
    }
    if ( v3 - (unsigned __int16)v9 > 0 )
    {
      break;
    }
    v11 = *(_DWORD *)(*v7 - 8LL);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v11 ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(v11) != (BYTE2(v11) ^ (unsigned __int8)(BYTE1(v11) ^ v11)) )
      {
        RtlpLogHeapFailure(3, a1, *v7 - 16LL, 0LL, 0LL, 0LL);
      }
    }
    if ( v3 - (unsigned __int16)v11 <= 0 )
    {
      v7 = (_QWORD *)*v7;
      break;
    }
    v12 = v6 - v10;
    if ( !*v2 && v6 == *((_DWORD *)v2 + 2) - 1 )
    {
      v21 = 2 * v12;
      if ( !*((_DWORD *)v2 + 3) )
      {
        v21 = v6 - v10;
      }
      for ( i = *(_QWORD **)(v2[6] + 8LL * v21); v7 != i; i = (_QWORD *)*i )
      {
        v23 = *((_DWORD *)i - 2);
        if ( *(_DWORD *)(a1 + 124) )
        {
          v23 ^= *(_DWORD *)(a1 + 136);
          if ( HIBYTE(v23) != (BYTE2(v23) ^ (unsigned __int8)(BYTE1(v23) ^ v23)) )
          {
            RtlpLogHeapFailure(3, a1, (unsigned __int64)(i - 2), 0LL, 0LL, 0LL);
          }
        }
        if ( v3 - (unsigned __int16)v23 <= 0 )
        {
          v7 = i;
          goto LABEL_24;
        }
      }
    }
    else
    {
      v13 = v2[5];
      v14 = v12 >> 5;
      v15 = *(_DWORD *)(v13 + 4 * v14) & (-1 << v12);
      v16 = v13 + 4 * v14;
      if ( v15 )
      {
LABEL_18:
        if ( (_WORD)v15 )
        {
          if ( (_BYTE)v15 )
          {
            v17 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int8)v15];
          }
          else
          {
            v17 = (unsigned __int8)RtlpBitsClearLow[BYTE1(v15)] + 8;
          }
        }
        else if ( (v15 & 0xFF0000) != 0 )
        {
          v17 = (unsigned __int8)RtlpBitsClearLow[BYTE2(v15)] + 16;
        }
        else
        {
          v17 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int64)v15 >> 24] + 24;
        }
        v18 = 32 * v14 + v17;
        v19 = 2 * v18;
        if ( !*((_DWORD *)v2 + 3) )
        {
          v19 = v18;
        }
        v7 = *(_QWORD **)(v2[6] + 8 * v19);
        break;
      }
      while ( (unsigned int)v14 <= ((unsigned int)(*((_DWORD *)v2 + 2) - *((_DWORD *)v2 + 6)) >> 5) - 1 )
      {
        v15 = *(_DWORD *)(v16 + 4);
        v16 += 4LL;
        LODWORD(v14) = v14 + 1;
        if ( v15 )
        {
          goto LABEL_18;
        }
      }
    }
LABEL_26:
    v2 = (__int64 *)*v2;
    v6 = *((_DWORD *)v2 + 6);
  }
LABEL_24:
  if ( !v7 )
  {
    goto LABEL_26;
  }
  return v7;
}
