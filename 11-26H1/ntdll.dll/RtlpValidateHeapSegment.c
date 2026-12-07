/*
 * XREFs of RtlpValidateHeapSegment
 * Callers:
 *     RtlpValidateHeap
 * Callees:
 *     DbgPrint
 *     RtlCompareMemoryUlong
 *     RtlpAnalyzeHeapFailure
 *     RtlpCheckBusyBlockTail
 *     RtlpCommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpFindEntry
 *     RtlpGetExtraStuffPointer
 *     RtlpHeapAddListEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpLogHeapFailure
 */

char __fastcall RtlpValidateHeapSegment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5,
        unsigned __int64 *a6,
        __int64 a7,
        __int64 a8)
{
  _PEB_LDR_DATA *v8; // r10
  __int64 v9; // r15
  unsigned int v10; // ebp
  unsigned int v11; // r13d
  unsigned __int16 v12; // r12
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  bool v20; // zf
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  SIZE_T v24; // rsi
  __int64 *v25; // r14
  _QWORD *v26; // rbp
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rsi
  int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // esi
  _QWORD *Entry; // rax
  _QWORD *v37; // r14
  int v38; // ecx
  __int64 *v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int16 v41; // cx
  SIZE_T v42; // rbp
  unsigned __int16 v43; // cx
  char v44; // al
  char v45; // al
  unsigned int v46; // [rsp+80h] [rbp+18h]
  _DWORD *v47; // [rsp+88h] [rbp+20h]

  v47 = a4;
  v8 = 0LL;
  v9 = a2;
  v10 = 0;
  v46 = 0;
  v11 = 0;
  v12 = 0;
  v14 = a2;
  while ( v14 < *(_QWORD *)(v9 + 72) )
  {
    *a6 = v14;
    if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
    {
      *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v14 + 11) != (*(_BYTE *)(v14 + 8) ^ (unsigned __int8)(*(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v14);
        a4 = v47;
        v8 = 0LL;
      }
    }
    if ( v12 != (*(_WORD *)(v14 + 12) ^ *(_WORD *)(a1 + 140)) )
    {
      if ( NtCurrentPeb()->Ldr == v8 )
      {
        DbgPrint("HEAP: ");
      }
      else
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      DbgPrint(
        "Heap entry %p has incorrect PreviousSize field (%04x instead of %04x)\n",
        (const void *)v14,
        *(_WORD *)(v14 + 12) ^ *(_WORD *)(a1 + 140),
        v12);
LABEL_22:
      v20 = *(_DWORD *)(a1 + 124) == 0;
LABEL_23:
      if ( !v20 )
      {
        *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
        *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      return 0;
    }
    v15 = *(unsigned __int16 *)(v14 + 8);
    LOBYTE(a2) = *(_BYTE *)(v14 + 10);
    v16 = 16 * v15;
    v12 = *(_WORD *)(v14 + 8);
    if ( (a2 & 1) != 0 )
    {
      v17 = a7;
      if ( a7 )
      {
        v41 = (a2 & 2) != 0 ? *(_WORD *)(RtlpGetExtraStuffPointer(v14) + 2) : *(unsigned __int8 *)(v14 + 11);
        if ( v41 )
        {
          if ( (v41 & 0x8000u) != 0 )
          {
            v43 = v41 & 0x7FFF;
            if ( v43 < 0x81u )
            {
              *(_QWORD *)(a8 + 8LL * v43) += v15;
            }
          }
          else if ( (v41 & 0x800) == 0 && v41 < *(_WORD *)(a1 + 224) )
          {
            *(_QWORD *)(v17 + 8LL * v41) += v15;
          }
        }
      }
      if ( (*(_BYTE *)(v14 + 10) & 4) != 0 )
      {
        v44 = RtlpCheckBusyBlockTail(a1, v14);
        v8 = 0LL;
        if ( !v44 )
        {
          v20 = *(_DWORD *)(a1 + 124) == 0;
          goto LABEL_23;
        }
      }
      a4 = v47;
      goto LABEL_11;
    }
    if ( (a2 & 4) != 0 && (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
    {
      v24 = v16 - 32;
      if ( (a2 & 2) != 0 && v24 > 4 )
      {
        v24 = v16 - 36;
      }
      if ( (a2 & 8) == 0 )
      {
        v42 = RtlCompareMemoryUlong((PVOID)(v14 + 32), v24, 0xFEEEFEEE);
        if ( v42 != v24 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint("Free Heap block %p modified at %p after it was freed\n", v14, v14 + v42 + 16);
          goto LABEL_22;
        }
        v10 = v46;
        a4 = v47;
        goto LABEL_27;
      }
      v25 = *(__int64 **)(v14 + 24);
      v26 = (_QWORD *)(v14 + 16);
      v27 = *(_QWORD *)(v14 + 16);
      v28 = *v25;
      v29 = *(_QWORD *)(v27 + 8);
      if ( *v25 != v14 + 16 || v28 != v29 )
      {
        RtlpLogHeapFailure(13, a1, v14 + 16, v29, v28, (__int64)v8);
        goto LABEL_104;
      }
      *(_QWORD *)(a1 + 192) -= v15;
      v30 = *(_QWORD *)(a1 + 312);
      if ( v30 )
      {
        while ( 1 )
        {
          v31 = *(unsigned int *)(v30 + 8);
          if ( *(unsigned __int16 *)(v14 + 8) < v31 )
          {
            v34 = *(unsigned __int16 *)(v14 + 8);
            goto LABEL_64;
          }
          if ( !*(_QWORD *)v30 )
          {
            break;
          }
          v30 = *(_QWORD *)v30;
        }
        v34 = v31 - 1;
LABEL_64:
        RtlpHeapRemoveListEntry(a1, v30, 1, (__int64 *)(v14 + 16), v34, *(unsigned __int16 *)(v14 + 8));
        v8 = 0LL;
      }
      *v25 = v27;
      *(_QWORD *)(v27 + 8) = v25;
      if ( (*(_BYTE *)(v14 + 10) & 8) == 0 || (v45 = RtlpCommitBlock(a1, v14), v8 = 0LL, v45) )
      {
        v35 = *(unsigned __int16 *)(v14 + 8);
        *(_BYTE *)(v14 + 10) = (_BYTE)v8;
        *(_BYTE *)(v14 + 15) = (_BYTE)v8;
        if ( *(_PEB_LDR_DATA **)(a1 + 312) == v8 )
        {
          v37 = (_QWORD *)(a1 + 336);
          Entry = *(_QWORD **)(a1 + 336);
        }
        else
        {
          Entry = RtlpFindEntry(a1, v35);
          v8 = 0LL;
          v37 = (_QWORD *)(a1 + 336);
        }
        while ( v37 != Entry )
        {
          if ( *(_DWORD *)(a1 + 124) == (_DWORD)v8 )
          {
            LOWORD(v38) = *((_WORD *)Entry - 4);
          }
          else
          {
            v38 = *((_DWORD *)Entry - 2);
            if ( (v38 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v38 ^= *(_DWORD *)(a1 + 136);
            }
          }
          if ( (unsigned __int16)v35 <= (unsigned __int16)v38 )
          {
            break;
          }
          Entry = (_QWORD *)*Entry;
        }
        v39 = (__int64 *)Entry[1];
        if ( (_QWORD *)*v39 == Entry )
        {
          *v26 = Entry;
          *(_QWORD *)(v14 + 24) = v39;
          *v39 = (__int64)v26;
          Entry[1] = v26;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v39, (__int64)v8);
          v8 = 0LL;
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v14 + 8);
        a2 = *(_QWORD *)(a1 + 312);
        if ( a2 )
        {
          while ( 1 )
          {
            v40 = *(unsigned int *)(a2 + 8);
            if ( *(unsigned __int16 *)(v14 + 8) < v40 )
            {
              v33 = *(unsigned __int16 *)(v14 + 8);
              goto LABEL_59;
            }
            if ( !*(_QWORD *)a2 )
            {
              break;
            }
            a2 = *(_QWORD *)a2;
          }
          v33 = v40 - 1;
LABEL_59:
          RtlpHeapAddListEntry(a1, a2, 1, v14 + 16, v33, *(unsigned __int16 *)(v14 + 8));
          v8 = 0LL;
        }
        v10 = v46;
        a4 = v47;
        if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
        {
          *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
          *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
          goto LABEL_62;
        }
      }
      else
      {
        RtlpDeCommitFreeBlock(a1, v14, *(unsigned __int16 *)(v14 + 8), 1);
LABEL_104:
        v10 = v46;
        v8 = 0LL;
        a4 = v47;
      }
    }
    else
    {
LABEL_27:
      v22 = *(unsigned __int16 *)(v14 + 8);
      ++*a4;
      *a5 += v22;
      v8 = 0LL;
LABEL_11:
      v18 = *(unsigned __int8 *)(v14 + 14);
      if ( (_BYTE)v18 )
      {
        v19 = (v14 & 0xFFFFFFFFFFFF0000uLL) - (v18 << 16) + 0x10000;
      }
      else
      {
        v19 = a1;
      }
      if ( v19 != v9 )
      {
        if ( NtCurrentPeb()->Ldr == v8 )
        {
          DbgPrint("HEAP: ", a2, v15, a4);
        }
        else
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v15, a4);
        }
        DbgPrint(
          "Heap block at %p has incorrect segment offset (%x)\n",
          (const void *)v14,
          *(unsigned __int8 *)(v14 + 14));
        goto LABEL_22;
      }
      if ( *(_BYTE *)(v14 + 15) == 3 )
      {
        v23 = *(_QWORD *)(v14 + 56);
        if ( !v23 )
        {
          if ( v14 + 16LL * *(unsigned __int16 *)(v14 + 8) != *(_QWORD *)(v9 + 72) )
          {
            if ( NtCurrentPeb()->Ldr == v8 )
            {
              DbgPrint("HEAP: ", a2, v15, a4);
            }
            else
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            DbgPrint("Heap block at %p is not last block in segment (%p)\n", v14, *(_QWORD *)(v9 + 72));
            goto LABEL_22;
          }
          if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
          {
            *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
            *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
          }
          return 1;
        }
        if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
        {
          *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
          *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
        }
        v32 = v23 + v14;
        v14 += v23 + 64;
        if ( v14 != *(_QWORD *)(v9 + 72) )
        {
          if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
          {
            *(_DWORD *)(v32 + 72) ^= *(_DWORD *)(a1 + 136);
            if ( *(_BYTE *)(v32 + 75) != (*(_BYTE *)(v32 + 72) ^ (unsigned __int8)(*(_BYTE *)(v32 + 73) ^ *(_BYTE *)(v32 + 74))) )
            {
              RtlpAnalyzeHeapFailure(a1, v14);
              v8 = 0LL;
            }
          }
          if ( *(_WORD *)(a1 + 140) != *(_WORD *)(v32 + 76) )
          {
            if ( NtCurrentPeb()->Ldr == v8 )
            {
              DbgPrint("HEAP: ", a2, v15, a4);
            }
            else
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v15, a4);
            }
            DbgPrint(
              "Heap block at %p has corrupted PreviousSize (%lx)\n",
              (const void *)v14,
              *(_WORD *)(a1 + 140) ^ *(_WORD *)(v32 + 76));
            if ( *(_DWORD *)(a1 + 124) )
            {
              *(_BYTE *)(v32 + 75) = *(_BYTE *)(v32 + 72) ^ *(_BYTE *)(v32 + 73) ^ *(_BYTE *)(v32 + 74);
              *(_DWORD *)(v32 + 72) ^= *(_DWORD *)(a1 + 136);
            }
            return 0;
          }
          if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
          {
            *(_BYTE *)(v32 + 75) = *(_BYTE *)(v32 + 72) ^ *(_BYTE *)(v32 + 73) ^ *(_BYTE *)(v32 + 74);
            *(_DWORD *)(v32 + 72) ^= *(_DWORD *)(a1 + 136);
          }
        }
        ++v11;
        v10 += v23 >> 12;
        v12 = (unsigned __int16)v8;
        v46 = v10;
LABEL_62:
        a4 = v47;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
        {
          *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
          *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
        }
        v14 += v16;
      }
    }
  }
  if ( *(_DWORD *)(v9 + 80) != v10 )
  {
    if ( NtCurrentPeb()->Ldr == v8 )
    {
      DbgPrint("HEAP: ");
    }
    else
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    DbgPrint(
      "Heap Segment at %p contains invalid NumberOfUnCommittedPages (%x != %x)\n",
      v9,
      *(unsigned int *)(v9 + 80),
      v10);
    return 0;
  }
  if ( *(_DWORD *)(v9 + 84) != v11 )
  {
    if ( NtCurrentPeb()->Ldr == v8 )
    {
      DbgPrint("HEAP: ");
    }
    else
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    DbgPrint(
      "Heap Segment at %p contains invalid NumberOfUnCommittedRanges (%x != %x)\n",
      v9,
      *(unsigned int *)(v9 + 84),
      v11);
    return 0;
  }
  return 1;
}
