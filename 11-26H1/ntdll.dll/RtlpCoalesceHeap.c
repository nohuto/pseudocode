/*
 * XREFs of RtlpCoalesceHeap
 * Callers:
 *     RtlCompactHeap
 *     RtlpExtendHeap
 * Callees:
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpHeapRemoveListEntry
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpCoalesceHeap(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // r13
  unsigned __int64 v3; // rsi
  bool v5; // zf
  unsigned __int64 v6; // r14
  __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  __int64 *v12; // r12
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(__int64 **)(a1 + 344);
  v2 = (__int64 *)(a1 + 336);
  v3 = 0LL;
  if ( (__int64 *)(a1 + 336) == v1 )
  {
    return v3;
  }
  do
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_DWORD *)v1 - 2) ^= *(_DWORD *)(a1 + 136);
      if ( *((_BYTE *)v1 - 5) != (*((_BYTE *)v1 - 8) ^ (unsigned __int8)(*((_BYTE *)v1 - 7) ^ *((_BYTE *)v1 - 6))) )
      {
        RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v1 - 2));
      }
    }
    v5 = (*((_BYTE *)v1 - 6) & 8) == 0;
    v6 = *((unsigned __int16 *)v1 - 4);
    v7 = *v1;
    v18 = v6;
    if ( !v5 )
    {
      v12 = (__int64 *)v1[1];
      v13 = *(_QWORD *)(v7 + 8);
      v14 = *v12;
      if ( (__int64 *)*v12 != v1 || v14 != v13 )
      {
        RtlpLogHeapFailure(13, a1, (unsigned __int64)v1, v13, v14, 0LL);
        goto LABEL_33;
      }
      *(_QWORD *)(a1 + 192) -= v6;
      v15 = *(_QWORD *)(a1 + 312);
      if ( v15 )
      {
        while ( 1 )
        {
          v16 = *(unsigned int *)(v15 + 8);
          if ( *((unsigned __int16 *)v1 - 4) < v16 )
          {
            v17 = *((unsigned __int16 *)v1 - 4);
            goto LABEL_28;
          }
          if ( !*(_QWORD *)v15 )
          {
            break;
          }
          v15 = *(_QWORD *)v15;
        }
        v17 = v16 - 1;
LABEL_28:
        RtlpHeapRemoveListEntry(a1, v15, 1, v1, v17, *((unsigned __int16 *)v1 - 4));
      }
      *v12 = v7;
      *(_QWORD *)(v7 + 8) = v12;
      if ( (*((_BYTE *)v1 - 6) & 8) != 0 )
      {
        RtlpCommitBlock(a1, (__int64)(v1 - 2));
      }
      v9 = *((unsigned __int16 *)v1 - 4);
      v10 = (unsigned __int64)(v1 - 2);
      goto LABEL_32;
    }
    v8 = RtlpCoalesceFreeBlocks(a1, (__int64)(v1 - 2), &v18, 1);
    v9 = v18;
    v10 = v8;
    if ( v18 != v6 )
    {
      if ( (__int64 *)v8 != v1 - 2 && (*(_WORD *)(v8 + 8) < 0x100u || *(_WORD *)(a1 + 140) != *(_WORD *)(v8 + 12)) )
      {
        RtlpInsertFreeBlock(a1, v8, v18);
LABEL_33:
        v1 = *(__int64 **)(a1 + 344);
        continue;
      }
LABEL_32:
      RtlpDeCommitFreeBlock(a1, v10, v9, 1);
      goto LABEL_33;
    }
    v1 = (__int64 *)v7;
    if ( !v3 || *(_WORD *)(v3 + 8) < *(_WORD *)(v8 + 8) )
    {
      v3 = v8;
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v8 + 11) = *(_BYTE *)(v8 + 8) ^ *(_BYTE *)(v8 + 9) ^ *(_BYTE *)(v8 + 10);
      *(_DWORD *)(v8 + 8) ^= *(_DWORD *)(a1 + 136);
    }
  }
  while ( v2 != v1 );
  if ( v3 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v3 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v3 + 11) != (*(_BYTE *)(v3 + 8) ^ (unsigned __int8)(*(_BYTE *)(v3 + 9) ^ *(_BYTE *)(v3 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v3);
      }
    }
  }
  return v3;
}
