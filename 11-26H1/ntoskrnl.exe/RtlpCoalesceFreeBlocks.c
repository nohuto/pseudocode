/*
 * XREFs of RtlpCoalesceFreeBlocks
 * Callers:
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpCoalesceFreeBlocks(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int16 v3; // ax
  __int16 v5; // cx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 *v9; // r14
  unsigned __int64 v10; // r8
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned int v16; // ecx
  char v17; // cl
  __int64 v18; // rax
  SIZE_T v19; // rbp
  SIZE_T v20; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rbx
  _DWORD *v24; // r14
  int v25; // edx
  unsigned __int64 v26; // r13
  __int64 v27; // rbp
  __int64 *v28; // r12
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rcx
  unsigned int v34; // ecx
  char v35; // dl
  __int64 v36; // rax
  SIZE_T v37; // rbp
  SIZE_T v38; // rax

  v3 = *(_WORD *)(a2 + 12);
  v5 = *(_WORD *)(a1 + 140);
  v7 = a2;
  if ( v5 != v3 )
  {
    v8 = a2 - 16LL * (unsigned __int16)(v5 ^ v3);
    if ( ((*(_BYTE *)(v8 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) == 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(v8 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v8 + 11) != (*(_BYTE *)(v8 + 8) ^ (unsigned __int8)(*(_BYTE *)(v8 + 9) ^ *(_BYTE *)(v8 + 10))) )
        {
          RtlpAnalyzeHeapFailure(a1, v8);
        }
      }
      v9 = *(__int64 **)(v8 + 24);
      v10 = v8 + 16;
      v11 = *(_QWORD *)(v8 + 16);
      v12 = *v9;
      v13 = *(_QWORD *)(v11 + 8);
      if ( *v9 == v13 && v12 == v10 )
      {
        v7 = v8;
        *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v8 + 8);
        v14 = *(_QWORD *)(a1 + 312);
        if ( v14 )
        {
          while ( 1 )
          {
            v15 = *(unsigned int *)(v14 + 8);
            if ( *(unsigned __int16 *)(v8 + 8) < v15 )
            {
              break;
            }
            if ( !*(_QWORD *)v14 )
            {
              v16 = v15 - 1;
              goto LABEL_14;
            }
            v14 = *(_QWORD *)v14;
          }
          v16 = *(unsigned __int16 *)(v8 + 8);
LABEL_14:
          LOBYTE(v10) = 1;
          RtlpHeapRemoveListEntry(a1, v14, v10, (__int64 *)(v8 + 16), v16, *(unsigned __int16 *)(v8 + 8));
        }
        *v9 = v11;
        *(_QWORD *)(v11 + 8) = v9;
        v17 = *(_BYTE *)(v8 + 10);
        if ( (v17 & 4) != 0 )
        {
          v18 = 16LL * *(unsigned __int16 *)(v8 + 8);
          v19 = v18 - 32;
          if ( (v17 & 2) != 0 && v19 > 4 )
          {
            v19 = v18 - 36;
          }
          v20 = RtlCompareMemoryUlong((PVOID)(v8 + 32), v19, 0xFEEEFEEE);
          if ( v20 != v19 )
          {
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)v8,
              (const void *)(v20 + v8 + 32));
            if ( (_BYTE)KdDebuggerEnabled )
            {
              __debugbreak();
            }
          }
        }
        v21 = *(unsigned __int16 *)(v8 + 8);
        *(_BYTE *)(v8 + 10) = 0;
        *(_BYTE *)(v8 + 15) = 0;
        *a3 += v21;
        *(_WORD *)(v8 + 8) = *(_WORD *)a3;
        *(_WORD *)(v8 + 16LL * *a3 + 12) = *(_WORD *)a3 ^ *(_WORD *)(a1 + 140);
      }
      else
      {
        RtlpLogHeapFailure(13, a1, v10, v13, v12, 0LL);
      }
    }
  }
  v22 = 16LL * *a3;
  v23 = v22 + v7;
  if ( !*(_DWORD *)(a1 + 124)
    || (v24 = (_DWORD *)(v23 + 8),
        v25 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v23 + 8),
        HIBYTE(v25) == (BYTE2(v25) ^ (unsigned __int8)(BYTE1(v25) ^ *(_BYTE *)(a1 + 136) ^ *(_BYTE *)(v23 + 8)))) )
  {
    v24 = (_DWORD *)(v7 + (v22 | 8));
  }
  else
  {
    RtlpLogHeapFailure(3, a1, v22 + v7, 0LL, 0LL, 0LL);
  }
  v26 = v23 + 16;
  while ( ((*(_BYTE *)(v23 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *v24 ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v23 + 11) != (*(_BYTE *)v24 ^ (unsigned __int8)(*(_BYTE *)(v23 + 9) ^ *(_BYTE *)(v23 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v23);
      }
    }
    v27 = *(_QWORD *)v26;
    v28 = *(__int64 **)(v23 + 24);
    v29 = *(_QWORD *)(*(_QWORD *)v26 + 8LL);
    v30 = *v28;
    if ( *v28 == v29 && v30 == v26 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)v24;
      v31 = *(_QWORD *)(a1 + 312);
      if ( v31 )
      {
        v32 = *(unsigned __int16 *)v24;
        while ( 1 )
        {
          v33 = *(unsigned int *)(v31 + 8);
          if ( v32 < v33 )
          {
            break;
          }
          if ( !*(_QWORD *)v31 )
          {
            v34 = v33 - 1;
            goto LABEL_43;
          }
          v31 = *(_QWORD *)v31;
        }
        v34 = *(unsigned __int16 *)v24;
LABEL_43:
        LOBYTE(v32) = 1;
        RtlpHeapRemoveListEntry(a1, v31, v32, (__int64 *)(v23 + 16), v34, *(unsigned __int16 *)v24);
      }
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      v35 = *(_BYTE *)(v23 + 10);
      if ( (v35 & 4) != 0 )
      {
        v36 = 16LL * *(unsigned __int16 *)v24;
        v37 = v36 - 32;
        if ( (v35 & 2) != 0 && v37 > 4 )
        {
          v37 = v36 - 36;
        }
        v38 = RtlCompareMemoryUlong((PVOID)(v23 + 32), v37, 0xFEEEFEEE);
        if ( v38 != v37 )
        {
          DbgPrint(
            "HEAP: Free Heap block %p modified at %p after it was freed\n",
            (const void *)v23,
            (const void *)(v23 + v38 + 32));
          if ( (_BYTE)KdDebuggerEnabled )
          {
            __debugbreak();
          }
        }
      }
      *(_BYTE *)(v7 + 10) = 0;
      *(_BYTE *)(v7 + 15) = 0;
      *a3 += *(unsigned __int16 *)v24;
      *(_WORD *)(v7 + 8) = *(_WORD *)a3;
      *(_WORD *)(v7 + 16LL * *a3 + 12) = *(_WORD *)a3 ^ *(_WORD *)(a1 + 140);
      return v7;
    }
    RtlpLogHeapFailure(13, a1, v23 + 16, v29, v30, 0LL);
  }
  return v7;
}
