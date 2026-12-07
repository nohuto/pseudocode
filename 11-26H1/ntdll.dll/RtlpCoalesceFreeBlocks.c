/*
 * XREFs of RtlpCoalesceFreeBlocks
 * Callers:
 *     RtlpCoalesceHeap
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpCoalesceFreeBlocks(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  __int16 v5; // cx
  char v6; // bp
  __int64 v8; // rdi
  __int16 v9; // ax
  unsigned __int64 v10; // rsi
  _QWORD *v11; // r12
  __int64 *v12; // r13
  __int64 *v13; // r15
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r13
  __int64 v21; // rsi
  _DWORD *v22; // r12
  int v23; // r8d
  __int64 *v24; // r11
  __int64 *v25; // r10
  __int64 *v26; // r15
  __int64 v27; // rbp
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  unsigned int v32; // r8d
  char v33; // dl
  __int64 v35; // rax
  SIZE_T v36; // rbp
  SIZE_T v37; // r15
  unsigned int v38; // r9d
  char v39; // al
  __int64 v40; // rcx
  SIZE_T v41; // rdi
  SIZE_T v42; // rbp
  __int64 *v43; // r15
  __int64 v44; // rbp
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  unsigned int v49; // ecx
  char v50; // al
  __int64 v51; // rcx
  SIZE_T v52; // rbp
  SIZE_T v53; // r15
  __int64 *v54; // r15
  __int64 v55; // rbp
  __int64 v56; // rax
  __int64 v57; // r9
  __int64 v58; // rdx
  unsigned __int64 v59; // r9
  unsigned int v60; // r9d
  char v61; // al
  __int64 v62; // rcx
  SIZE_T v63; // rbp
  SIZE_T v64; // r15
  char v65; // [rsp+A8h] [rbp+20h]

  v65 = a4;
  v5 = *(_WORD *)(a2 + 12);
  v6 = a4;
  v8 = a2;
  v9 = *(_WORD *)(a1 + 140);
  if ( v9 != v5 )
  {
    v10 = a2 - 16LL * (unsigned __int16)(v5 ^ v9);
    if ( ((*(_BYTE *)(v10 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) == 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( HIBYTE(*(_DWORD *)(v10 + 8)) != ((unsigned __int8)*(_DWORD *)(v10 + 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(v10 + 8)) ^ HIWORD(*(_DWORD *)(v10 + 8)))) )
        {
          RtlpAnalyzeHeapFailure(a1, v10);
        }
      }
      if ( v6 )
      {
        v54 = *(__int64 **)(v8 + 24);
        v55 = *(_QWORD *)(v8 + 16);
        v56 = *v54;
        v57 = *(_QWORD *)(v55 + 8);
        if ( *v54 == v8 + 16 && v56 == v57 )
        {
          v11 = (_QWORD *)(a1 + 192);
          *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v8 + 8);
          v12 = (__int64 *)(a1 + 312);
          v58 = *(_QWORD *)(a1 + 312);
          if ( v58 )
          {
            while ( 1 )
            {
              v59 = *(unsigned int *)(v58 + 8);
              if ( *(unsigned __int16 *)(v8 + 8) < v59 )
              {
                v60 = *(unsigned __int16 *)(v8 + 8);
                goto LABEL_96;
              }
              if ( !*(_QWORD *)v58 )
              {
                break;
              }
              v58 = *(_QWORD *)v58;
            }
            v60 = v59 - 1;
LABEL_96:
            RtlpHeapRemoveListEntry(a1, v58, 1, (__int64 *)(v8 + 16), v60, *(unsigned __int16 *)(v8 + 8));
          }
          *v54 = v55;
          *(_QWORD *)(v55 + 8) = v54;
          v61 = *(_BYTE *)(v8 + 10);
          if ( (v61 & 8) != 0 )
          {
            if ( !RtlpCommitBlock(a1, v8) )
            {
              RtlpDeCommitFreeBlock(a1);
              v65 = 0;
              goto LABEL_8;
            }
            v61 = *(_BYTE *)(v8 + 10);
          }
          if ( (v61 & 4) != 0 )
          {
            v62 = 16LL * *(unsigned __int16 *)(v8 + 8);
            v63 = v62 - 32;
            if ( (v61 & 2) != 0 && v63 > 4 )
            {
              v63 = v62 - 36;
            }
            v64 = RtlCompareMemoryUlong((PVOID)(v8 + 32), v63, 0xFEEEFEEE);
            if ( v64 != v63 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              else
              {
                DbgPrint("HEAP: ");
              }
              DbgPrint(
                "HEAP: Free Heap block %p modified at %p after it was freed\n",
                (const void *)v8,
                (const void *)(v64 + v8 + 32));
              RtlpBreakPointHeap();
            }
          }
        }
        else
        {
          RtlpLogHeapFailure(13, a1, v8 + 16, v57, v56, 0LL);
          v11 = (_QWORD *)(a1 + 192);
          v12 = (__int64 *)(a1 + 312);
        }
        v65 = 0;
      }
      else
      {
        v11 = (_QWORD *)(a1 + 192);
        v12 = (__int64 *)(a1 + 312);
      }
LABEL_8:
      v13 = *(__int64 **)(v10 + 24);
      v14 = *(_QWORD *)(v10 + 16);
      v15 = *v13;
      v16 = *(_QWORD *)(v14 + 8);
      if ( *v13 == v10 + 16 && v15 == v16 )
      {
        *v11 -= *(unsigned __int16 *)(v10 + 8);
        v17 = *v12;
        if ( *v12 )
        {
          while ( 1 )
          {
            v18 = *(unsigned int *)(v17 + 8);
            if ( *(unsigned __int16 *)(v10 + 8) < v18 )
            {
              v38 = *(unsigned __int16 *)(v10 + 8);
              goto LABEL_50;
            }
            if ( !*(_QWORD *)v17 )
            {
              break;
            }
            v17 = *(_QWORD *)v17;
          }
          v38 = v18 - 1;
LABEL_50:
          RtlpHeapRemoveListEntry(a1, v17, 1, (__int64 *)(v10 + 16), v38, *(unsigned __int16 *)(v10 + 8));
        }
        *v13 = v14;
        *(_QWORD *)(v14 + 8) = v13;
        v39 = *(_BYTE *)(v10 + 10);
        if ( (v39 & 8) == 0 )
        {
          goto LABEL_52;
        }
        if ( RtlpCommitBlock(a1, v10) )
        {
          v39 = *(_BYTE *)(v10 + 10);
LABEL_52:
          if ( (v39 & 4) != 0 )
          {
            v40 = 16LL * *(unsigned __int16 *)(v10 + 8);
            v41 = v40 - 32;
            if ( (v39 & 2) != 0 && v41 > 4 )
            {
              v41 = v40 - 36;
            }
            v42 = RtlCompareMemoryUlong((PVOID)(v10 + 32), v41, 0xFEEEFEEE);
            if ( v42 != v41 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
              }
              else
              {
                DbgPrint("HEAP: ");
              }
              DbgPrint(
                "HEAP: Free Heap block %p modified at %p after it was freed\n",
                (const void *)v10,
                (const void *)(v42 + v10 + 32));
              RtlpBreakPointHeap();
            }
          }
          v19 = *(unsigned __int16 *)(v10 + 8);
          v8 = v10;
          *(_BYTE *)(v10 + 10) = 0;
          *(_BYTE *)(v10 + 15) = 0;
          *a3 += v19;
          *(_WORD *)(v10 + 8) = *a3;
          *(_WORD *)(v10 + 16LL * *a3 + 12) = *(_WORD *)a3 ^ *(_WORD *)(a1 + 140);
          goto LABEL_17;
        }
        RtlpDeCommitFreeBlock(a1);
      }
      else
      {
        RtlpLogHeapFailure(13, a1, v10 + 16, v16, v15, 0LL);
      }
LABEL_17:
      v6 = v65;
    }
  }
  v20 = 16LL * *a3;
  v21 = v8 + v20;
  if ( *(_DWORD *)(a1 + 124) )
  {
    v22 = (_DWORD *)(v21 + 8);
    v23 = *(_DWORD *)(a1 + 136) ^ *(_DWORD *)(v21 + 8);
    if ( HIBYTE(v23) != (BYTE2(v23) ^ (unsigned __int8)(BYTE1(v23) ^ *(_BYTE *)(a1 + 136) ^ *(_BYTE *)(v21 + 8))) )
    {
      RtlpLogHeapFailure(3, a1, v8 + v20, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v22 = (_DWORD *)(v8 + (v20 | 8));
  }
  while ( 1 )
  {
    v24 = (__int64 *)(v8 + 16);
    v25 = (__int64 *)(v21 + 16);
    if ( ((*(_BYTE *)(v21 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) != 0 )
    {
      return v8;
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *v22 ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(*v22) != (*(_BYTE *)v22 ^ (unsigned __int8)(BYTE1(*v22) ^ HIWORD(*v22))) )
      {
        RtlpAnalyzeHeapFailure(a1, v8 + v20);
        v25 = (__int64 *)(v21 + 16);
        v24 = (__int64 *)(v8 + 16);
      }
    }
    if ( !v6 )
    {
      goto LABEL_26;
    }
    v43 = *(__int64 **)(v8 + 24);
    v44 = *v24;
    v45 = *v43;
    v46 = *(_QWORD *)(*v24 + 8);
    if ( (__int64 *)*v43 != v24 || v45 != v46 )
    {
      RtlpLogHeapFailure(13, a1, (unsigned __int64)v24, v46, v45, 0LL);
      goto LABEL_78;
    }
    *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v8 + 8);
    v47 = *(_QWORD *)(a1 + 312);
    if ( v47 )
    {
      while ( 1 )
      {
        v48 = *(unsigned int *)(v47 + 8);
        if ( *(unsigned __int16 *)(v8 + 8) < v48 )
        {
          v49 = *(unsigned __int16 *)(v8 + 8);
          goto LABEL_70;
        }
        if ( !*(_QWORD *)v47 )
        {
          break;
        }
        v47 = *(_QWORD *)v47;
      }
      v49 = v48 - 1;
LABEL_70:
      RtlpHeapRemoveListEntry(a1, v47, 1, v24, v49, *(unsigned __int16 *)(v8 + 8));
    }
    *v43 = v44;
    *(_QWORD *)(v44 + 8) = v43;
    v50 = *(_BYTE *)(v8 + 10);
    if ( (v50 & 8) == 0 )
    {
      goto LABEL_72;
    }
    if ( RtlpCommitBlock(a1, v8) )
    {
      v50 = *(_BYTE *)(v8 + 10);
LABEL_72:
      if ( (v50 & 4) != 0 )
      {
        v51 = 16LL * *(unsigned __int16 *)(v8 + 8);
        v52 = v51 - 32;
        if ( (v50 & 2) != 0 && v52 > 4 )
        {
          v52 = v51 - 36;
        }
        v53 = RtlCompareMemoryUlong((PVOID)(v8 + 32), v52, 0xFEEEFEEE);
        if ( v53 != v52 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint(
            "HEAP: Free Heap block %p modified at %p after it was freed\n",
            (const void *)v8,
            (const void *)(v53 + v8 + 32));
          RtlpBreakPointHeap();
        }
      }
LABEL_78:
      v25 = (__int64 *)(v21 + 16);
      v65 = 0;
      goto LABEL_26;
    }
    RtlpDeCommitFreeBlock(a1);
    v25 = (__int64 *)(v21 + 16);
    v65 = 0;
LABEL_26:
    v26 = *(__int64 **)(v21 + 24);
    v27 = *v25;
    v28 = *v26;
    v29 = *(_QWORD *)(*v25 + 8);
    if ( (__int64 *)*v26 == v25 && v28 == v29 )
    {
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)v22;
      v30 = *(_QWORD *)(a1 + 312);
      if ( v30 )
      {
        while ( 1 )
        {
          v31 = *(unsigned int *)(v30 + 8);
          if ( *(unsigned __int16 *)(v8 + v20 + 8) < v31 )
          {
            v32 = *(unsigned __int16 *)(v8 + v20 + 8);
            goto LABEL_33;
          }
          if ( !*(_QWORD *)v30 )
          {
            break;
          }
          v30 = *(_QWORD *)v30;
        }
        v32 = v31 - 1;
LABEL_33:
        RtlpHeapRemoveListEntry(a1, v30, 1, v25, v32, *(unsigned __int16 *)(v8 + v20 + 8));
      }
      *v26 = v27;
      *(_QWORD *)(v27 + 8) = v26;
      if ( (*(_BYTE *)(v21 + 10) & 8) == 0 || RtlpCommitBlock(a1, v8 + v20) )
      {
        v33 = *(_BYTE *)(v21 + 10);
        if ( (v33 & 4) != 0 )
        {
          v35 = 16LL * *(unsigned __int16 *)v22;
          v36 = v35 - 32;
          if ( (v33 & 2) != 0 && v36 > 4 )
          {
            v36 = v35 - 36;
          }
          v37 = RtlCompareMemoryUlong((PVOID)(v21 + 32), v36, 0xFEEEFEEE);
          if ( v37 != v36 )
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint(
              "HEAP: Free Heap block %p modified at %p after it was freed\n",
              (const void *)(v8 + v20),
              (const void *)(v21 + v37 + 32));
            if ( NtCurrentPeb()->BeingDebugged )
            {
              __debugbreak();
              RtlpHeapInvalidBreakPoint = 0;
            }
          }
        }
        *(_BYTE *)(v8 + 10) = 0;
        *(_BYTE *)(v8 + 15) = 0;
        *a3 += *(unsigned __int16 *)v22;
        *(_WORD *)(v8 + 8) = *a3;
        *(_WORD *)(v8 + 16LL * *a3 + 12) = *(_WORD *)a3 ^ *(_WORD *)(a1 + 140);
        return v8;
      }
      RtlpDeCommitFreeBlock(a1);
      v6 = v65;
    }
    else
    {
      RtlpLogHeapFailure(13, a1, (unsigned __int64)v25, v29, v28, 0LL);
      v6 = v65;
    }
  }
}
