/*
 * XREFs of RtlpSizeHeapInternal
 * Callers:
 *     RtlSizeHeap
 * Callees:
 *     RtlpHpVsChunkSize
 *     RtlpLogHeapFailure
 *     RtlpProbeUserBufferSafe
 */

__int64 __fastcall RtlpSizeHeapInternal(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // rbp
  __int64 v6; // r9
  unsigned __int64 v8; // rcx
  int v9; // ecx
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int16 v15; // r9
  char v16; // dl
  int v17; // edx
  unsigned __int16 v18; // ax
  int v19; // [rsp+38h] [rbp-10h]
  int v20; // [rsp+38h] [rbp-10h]
  int v21; // [rsp+38h] [rbp-10h]

  v3 = a3;
  if ( *(_DWORD *)(a1 + 16) == -857879331 )
  {
    v5 = RtlpHpVsChunkSize(a1 + 64, a3, a3, 0LL);
    if ( v5 == -1 )
    {
      RtlpLogHeapFailure(9, a1, v3, v6, v6, v6);
    }
    return v5;
  }
  if ( (*(_DWORD *)(a1 + 120) & 1) != 0 )
  {
    v8 = RtlpProbeUserBufferSafe(a1, a3);
  }
  else
  {
    if ( (a3 & 0xF) != 0 )
    {
      v9 = 9;
    }
    else
    {
      v8 = a3 - 16;
      _m_prefetchw((const void *)(a3 - 16));
      if ( *(_BYTE *)(a3 - 1) == 5 )
      {
        v8 -= 16LL * *(unsigned __int8 *)(a3 - 2);
      }
      if ( (*(_BYTE *)(v8 + 15) & 0x3F) != 0 )
      {
        goto LABEL_14;
      }
      a3 = v8;
      v9 = 8;
    }
    RtlpLogHeapFailure(v9, a1, a3, 0LL, 0LL, 0LL);
    v8 = 0LL;
  }
LABEL_14:
  if ( !v8 )
  {
    return -1LL;
  }
  v10 = *(_DWORD *)(a1 + 124);
  if ( *(_BYTE *)(v8 + 15) == 4 )
  {
    if ( v10 )
    {
      v11 = *(_DWORD *)(v8 + 8);
      LOWORD(v19) = v11;
      if ( (v11 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 136) ^ v11;
      }
      LOWORD(v12) = v19;
    }
    else
    {
      LOWORD(v12) = *(_WORD *)(v8 + 8);
    }
    v13 = *(_QWORD *)(v8 - 16);
    v12 = (unsigned __int16)v12;
  }
  else
  {
    if ( v10 )
    {
      v14 = *(_DWORD *)(v8 + 8);
      v10 = *(_DWORD *)(a1 + 124);
      LOWORD(v20) = v14;
      if ( (v10 & v14) != 0 )
      {
        v20 = *(_DWORD *)(a1 + 136) ^ v14;
      }
      v15 = v20;
    }
    else
    {
      v15 = *(_WORD *)(v8 + 8);
    }
    v16 = *(_BYTE *)(v8 + 15);
    if ( v16 == 5 )
    {
      v12 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v8 + 12));
    }
    else if ( (v16 & 0x40) != 0 )
    {
      v12 = *(unsigned __int16 *)(v8 + 16LL * (v16 & 0x3F) + 12);
    }
    else if ( (v16 & 0x3F) == 0x3F )
    {
      if ( v10 )
      {
        v17 = *(_DWORD *)(v8 + 8);
        LOWORD(v21) = v17;
        if ( (v17 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          v21 = *(_DWORD *)(a1 + 136) ^ v17;
        }
        v18 = v21;
      }
      else
      {
        v18 = *(_WORD *)(v8 + 8);
      }
      v12 = *(_QWORD *)(v8 + 16LL * v18);
    }
    else
    {
      v12 = v16 & 0x3F;
    }
    v13 = 16LL * v15;
  }
  return v13 - v12;
}
