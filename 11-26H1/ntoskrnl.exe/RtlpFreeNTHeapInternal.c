/*
 * XREFs of RtlpFreeNTHeapInternal
 * Callers:
 *     RtlFreeHeapFull
 * Callees:
 *     RtlpCallInterceptRoutine
 *     RtlpFreeHeap
 *     RtlpHpVsContextFree
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 */

__int64 __fastcall RtlpFreeNTHeapInternal(_DWORD *a1, unsigned __int64 a2, int a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r8
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  unsigned __int16 v14; // dx
  int v15; // ecx
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+38h] [rbp-20h]
  unsigned int v21; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[4] == -857879331 )
  {
    v21 = 0;
    return (unsigned int)RtlpHpVsContextFree((__int64)(a1 + 16), 0LL, a2, &v21);
  }
  if ( (a1[30] & 1) != 0 )
  {
    v8 = RtlpProbeUserBufferSafe((__int64)a1, a2);
  }
  else
  {
    if ( (a2 & 0xF) != 0 )
    {
      v9 = a2;
      v10 = 9;
    }
    else
    {
      v8 = a2 - 16;
      _m_prefetchw((const void *)(a2 - 16));
      if ( *(_BYTE *)(a2 - 1) == 5 )
      {
        v8 -= 16LL * *(unsigned __int8 *)(a2 - 2);
      }
      if ( (*(_BYTE *)(v8 + 15) & 0x3F) != 0 )
      {
        goto LABEL_6;
      }
      v9 = v8;
      v10 = 8;
    }
    RtlpLogHeapFailure(v10, (__int64)a1, v9, 0LL, 0LL, 0LL);
    v8 = 0LL;
  }
LABEL_6:
  if ( !v8 )
  {
    return v3;
  }
  if ( *(_BYTE *)(a2 - 1) != 5 )
  {
    return (unsigned __int8)RtlpFreeHeap((__int64)a1, a3 | 2u, v8);
  }
  if ( !a1[31] )
  {
    goto LABEL_22;
  }
  v11 = a1[34] ^ *(_DWORD *)(v8 + 8);
  if ( HIBYTE(v11) != (BYTE2(v11) ^ (unsigned __int8)(BYTE1(v11) ^ *((_BYTE *)a1 + 136) ^ *(_BYTE *)(v8 + 8))) )
  {
LABEL_35:
    RtlpLogHeapFailure(3, (__int64)a1, v8, a2, 0LL, 0LL);
    return v3;
  }
  if ( a1[31] )
  {
    v12 = *(_DWORD *)(v8 + 8);
    v13 = a1[31];
    LOWORD(v19) = v12;
    if ( (v12 & v13) != 0 )
    {
      v19 = a1[34] ^ v12;
    }
    v14 = v19;
  }
  else
  {
LABEL_22:
    v14 = *(_WORD *)(v8 + 8);
    v13 = 0;
  }
  if ( *(_BYTE *)(v8 + 15) == 4 )
  {
    if ( v13 )
    {
      v15 = *(_DWORD *)(v8 + 8);
      LOWORD(v20) = v15;
      if ( (v15 & a1[31]) != 0 )
      {
        v20 = a1[34] ^ v15;
      }
      v16 = v20;
    }
    else
    {
      v16 = *(_WORD *)(v8 + 8);
    }
    v17 = v14 + *(_QWORD *)(v8 - 16) - v16;
  }
  else
  {
    v17 = 16LL * v14;
  }
  if ( v17 + v8 < a2 )
  {
    goto LABEL_35;
  }
  if ( (a3 & 0x3C000102) != 0 )
  {
    return (unsigned __int8)RtlpFreeHeap((__int64)a1, a3 | 2u, v8);
  }
  v18 = *(_BYTE *)(a2 - 1) == 5 ? a2 - 16LL * *(unsigned __int8 *)(a2 - 2) : 0LL;
  if ( (int)RtlpCallInterceptRoutine(*(_DWORD *)(a2 - 8), (__int64)a1, a2, 3u, v18) >= 0 )
  {
    return (unsigned __int8)RtlpFreeHeap((__int64)a1, a3 | 2u, v8);
  }
  return v3;
}
