/*
 * XREFs of RtlpGrowBlockInPlace
 * Callers:
 *     RtlpReAllocateHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCommitBlock
 *     RtlpCreateSplitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 *     RtlpZeroBlockFromOffset
 */

char __fastcall RtlpGrowBlockInPlace(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rbp
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // r14
  __int64 *v13; // r8
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  unsigned int v19; // r8d
  char v20; // cl
  __int64 v21; // rax
  SIZE_T v22; // r12
  SIZE_T v23; // r13
  char v24; // r13
  __int16 v25; // r8
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rcx
  unsigned __int64 v29; // rdi
  __int64 v30; // r10
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r8
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 v41; // rdx
  unsigned __int16 v42; // dx
  __int64 v43; // r14
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  _DWORD *v49; // r8
  unsigned __int16 v50; // dx
  __int64 v51; // rax
  unsigned __int16 v52; // dx
  __int64 v53; // r9
  __int64 *v54; // [rsp+80h] [rbp+8h]
  char v56; // [rsp+A0h] [rbp+28h]

  v5 = a4;
  v6 = a5;
  if ( a5 > *(unsigned int *)(a1 + 148) )
  {
    return 0;
  }
  v10 = a3 + 16LL * *(unsigned __int16 *)(a3 + 8);
  if ( ((*(_BYTE *)(v10 + 10) ^ (unsigned __int8)((*(_DWORD *)(a1 + 124) >> 20) & *(_BYTE *)(a1 + 138))) & 1) != 0 )
  {
    return 0;
  }
  v56 = *(_BYTE *)(a3 + 10);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( HIBYTE(*(_DWORD *)(v10 + 8)) != ((unsigned __int8)*(_DWORD *)(v10 + 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(v10 + 8)) ^ HIWORD(*(_DWORD *)(v10 + 8)))) )
    {
      RtlpAnalyzeHeapFailure(a1, v10);
    }
  }
  v11 = *(unsigned __int16 *)(v10 + 8);
  v12 = v11 + *(unsigned __int16 *)(a3 + 8);
  if ( v12 < v6 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_BYTE *)(v10 + 11) = *(_BYTE *)(v10 + 10) ^ v11 ^ BYTE1(v11);
      *(_DWORD *)(v10 + 8) ^= *(_DWORD *)(a1 + 136);
      return 0;
    }
    return 0;
  }
  v13 = *(__int64 **)(v10 + 24);
  v14 = *(_QWORD *)(v10 + 16);
  v54 = v13;
  v15 = *v13;
  v16 = *(_QWORD *)(v14 + 8);
  if ( *v13 != v10 + 16 || v15 != v16 )
  {
    RtlpLogHeapFailure(13, a1, v10 + 16, v16, v15, 0LL);
    return 0;
  }
  *(_QWORD *)(a1 + 192) -= v11;
  v17 = *(_QWORD *)(a1 + 312);
  if ( v17 )
  {
    while ( 1 )
    {
      v18 = *(unsigned int *)(v17 + 8);
      if ( *(unsigned __int16 *)(v10 + 8) < v18 )
      {
        v19 = *(unsigned __int16 *)(v10 + 8);
        goto LABEL_14;
      }
      if ( !*(_QWORD *)v17 )
      {
        break;
      }
      v17 = *(_QWORD *)v17;
    }
    v19 = v18 - 1;
LABEL_14:
    RtlpHeapRemoveListEntry(a1, v17, 1, (__int64 *)(v10 + 16), v19, *(unsigned __int16 *)(v10 + 8));
    v13 = v54;
  }
  *v13 = v14;
  *(_QWORD *)(v14 + 8) = v13;
  if ( (*(_BYTE *)(v10 + 10) & 8) != 0 && !RtlpCommitBlock(a1, v10) )
  {
    RtlpDeCommitFreeBlock(a1, v10, *(unsigned __int16 *)(v10 + 8), 1);
    return 0;
  }
  v20 = *(_BYTE *)(v10 + 10);
  if ( (v20 & 4) != 0 )
  {
    v21 = 16LL * *(unsigned __int16 *)(v10 + 8);
    v22 = v21 - 32;
    if ( (v20 & 2) != 0 && v22 > 4 )
    {
      v22 = v21 - 36;
    }
    v23 = RtlCompareMemoryUlong((PVOID)(v10 + 32), v22, 0xFEEEFEEE);
    if ( v23 != v22 )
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
        (const void *)(v23 + v10 + 32));
      RtlpBreakPointHeap();
    }
    v5 = a4;
  }
  v24 = *(_BYTE *)(v10 + 10);
  v25 = 0;
  LOWORD(v26) = *(_WORD *)(a3 + 8);
  v27 = *(_BYTE *)(a3 + 15);
  if ( v27 == 5 )
  {
    v28 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(a3 + 12));
  }
  else if ( (v27 & 0x40) != 0 )
  {
    v28 = *(unsigned __int16 *)(a3 + 16LL * (*(_BYTE *)(a3 + 15) & 0x3F) + 12);
  }
  else if ( (v27 & 0x3F) == 0x3F )
  {
    if ( v27 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        LODWORD(v26) = *(_DWORD *)(a3 + 8);
        if ( ((unsigned int)v26 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LODWORD(v26) = *(_DWORD *)(a1 + 136) ^ v26;
        }
      }
    }
    else
    {
      if ( *(_WORD *)(a3 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (a3 >> 4)) )
      {
        v26 = 0LL;
      }
      else
      {
        v26 = *(_QWORD *)(a3
                        - ((unsigned __int64)(*(_DWORD *)(a3 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ (unsigned int)(a3 >> 4)) >> 12));
      }
      LOWORD(v26) = *(_WORD *)(v26 + 36);
    }
    v28 = *(_QWORD *)(a3 + 16LL * (unsigned __int16)v26);
  }
  else
  {
    v28 = *(_BYTE *)(a3 + 15) & 0x3F;
  }
  v29 = 16LL * *(unsigned __int16 *)(a3 + 8) - v28;
  v30 = 0LL;
  if ( v12 - v6 > 2 )
  {
    v30 = v12 - v6;
  }
  else
  {
    v6 = v12;
  }
  if ( (v56 & 2) != 0 )
  {
    *(_OWORD *)(a3 + 16 * v6 - 16) = *(_OWORD *)(a3 + 16LL * *(unsigned __int16 *)(a3 + 8) - 16);
    if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) == 0 )
    {
      goto LABEL_38;
    }
    if ( !RtlpGlobalTagHeap )
    {
      goto LABEL_97;
    }
    v41 = *(unsigned __int16 *)(a3 + 16 * v6 - 14);
    if ( !(_WORD)v41 )
    {
      goto LABEL_97;
    }
    if ( (v41 & 0x8000u) != 0LL )
    {
      v50 = v41 & 0x7FFF;
      if ( v50 < 0x81u )
      {
        v51 = *(_QWORD *)(a1 + 328);
        if ( v51 )
        {
          v45 = v51 + 16LL * v50;
          LOWORD(v41) = v50 | 0x8000;
          goto LABEL_92;
        }
      }
    }
    else if ( (v41 & 0x800) != 0 )
    {
      v42 = v41 & 0xF7FF;
      if ( v42 < *(_WORD *)(RtlpGlobalTagHeap + 224) )
      {
        v43 = *(_QWORD *)(RtlpGlobalTagHeap + 232);
        if ( v43 )
        {
          v44 = v42;
          LOWORD(v41) = v42 | 0x800;
          v45 = v43 + 72 * v44;
LABEL_92:
          *(_QWORD *)(v45 + 8) -= *(unsigned __int16 *)(a3 + 8);
          ++*(_DWORD *)(v45 + 4);
          if ( (v41 & 0x8000u) != 0LL )
          {
            v52 = 0;
            if ( v6 < 0x80 )
            {
              v52 = v6;
            }
            v45 = *(_QWORD *)(a1 + 328) + 16LL * v52;
            LOWORD(v41) = v52 | 0x8000;
          }
          ++*(_DWORD *)v45;
          v25 = v41;
          *(_QWORD *)(v45 + 8) += v6;
        }
      }
    }
    else if ( (unsigned __int16)v41 < *(_WORD *)(a1 + 224) )
    {
      v53 = *(_QWORD *)(a1 + 232);
      if ( v53 )
      {
        v45 = v53 + 72 * v41;
        goto LABEL_92;
      }
    }
LABEL_97:
    *(_WORD *)(a3 + 16 * v6 - 14) = v25;
    goto LABEL_38;
  }
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
  {
    if ( RtlpGlobalTagHeap )
    {
      v31 = *(unsigned __int8 *)(a3 + 11);
      if ( (_BYTE)v31 )
      {
        if ( (unsigned __int16)v31 < *(_WORD *)(a1 + 224) )
        {
          v32 = *(_QWORD *)(a1 + 232);
          if ( v32 )
          {
            v33 = 9 * v31;
            LOBYTE(v25) = *(_BYTE *)(a3 + 11);
            *(_QWORD *)(v32 + 8 * v33 + 8) -= *(unsigned __int16 *)(a3 + 8);
            ++*(_DWORD *)(v32 + 8 * v33 + 4);
            ++*(_DWORD *)(v32 + 8 * v33);
            *(_QWORD *)(v32 + 8 * v33 + 8) += v6;
          }
        }
      }
    }
    *(_BYTE *)(a3 + 11) = v25;
  }
LABEL_38:
  *(_WORD *)(a3 + 8) = v6;
  v34 = 16 * v6;
  v35 = 16 * v6 - v5;
  if ( v30 )
  {
    if ( v35 >= 0x3F )
    {
      *(_QWORD *)(v34 + a3) = v35;
      v36 = 16 * v6;
      v34 = a3;
      *(_BYTE *)(a3 + 15) = 63;
    }
    else
    {
      *(_BYTE *)(a3 + 15) = v35;
      v36 = a3;
    }
    v37 = v36 + v34;
    v38 = *(unsigned __int8 *)(a3 + 14);
    if ( (_BYTE)v38 )
    {
      v39 = (a3 & 0xFFFFFFFFFFFF0000uLL) - (v38 << 16) + 0x10000;
    }
    else
    {
      v39 = a1;
    }
    RtlpCreateSplitBlock(a1, v39, v37, v24, (*(_DWORD *)(a1 + 112) & 0x40) != 0, v6, v30);
  }
  else
  {
    *(_BYTE *)(a3 + 10) |= v24;
    if ( v35 >= 0x3F )
    {
      *(_QWORD *)(v34 + a3) = v35;
      *(_BYTE *)(a3 + 15) = 63;
    }
    else
    {
      *(_BYTE *)(a3 + 15) = v35;
    }
    *(_WORD *)(a3 + 16LL * *(unsigned __int16 *)(a3 + 8) + 12) = *(_WORD *)(a1 + 140) ^ *(_WORD *)(a3 + 8);
  }
  if ( (a2 & 8) != 0 )
  {
    if ( v5 < v29 )
    {
      v29 = v5;
    }
    RtlpZeroBlockFromOffset(a1, a3 + 16, v29);
    goto LABEL_46;
  }
  if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
  {
    v46 = 4 - (v29 & 3);
    if ( (v29 & 3) == 0 )
    {
      v46 = v29 & 3;
    }
    v47 = v46 + v29;
    if ( v5 > v46 + v29 && ((v5 - v46 - v29) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v48 = ((v5 - v46 - v29) & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
      v49 = (_DWORD *)(v47 + a3 + 16);
      if ( ((unsigned __int8)v49 & 4) == 0 )
      {
        goto LABEL_85;
      }
      *v49 = -1163005939;
      if ( --v48 )
      {
        v49 = (_DWORD *)(v47 + a3 + 20);
LABEL_85:
        memset64(v49, 0xBAADF00DBAADF00DuLL, v48 >> 1);
        if ( (v48 & 1) != 0 )
        {
          v49[v48 - 1] = -1163005939;
        }
      }
    }
  }
LABEL_46:
  if ( (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
  {
    *(__m128i *)(a3 + v5 + 16) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
  }
  *(_BYTE *)(a3 + 10) = (a2 >> 4) ^ (*(_BYTE *)(a3 + 10) ^ (a2 >> 4)) & 0x1F;
  return 1;
}
