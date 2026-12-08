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
  __int64 v15; // r14
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  bool v19; // zf
  __int64 v21; // rax
  unsigned __int64 v22; // r14
  SIZE_T v23; // rsi
  __int64 *v24; // r14
  _QWORD *v25; // rbp
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // esi
  _QWORD *Entry; // rax
  __int64 v36; // r14
  int v37; // ecx
  __int64 *v38; // rcx
  unsigned __int64 v39; // rcx
  unsigned __int16 v40; // cx
  SIZE_T v41; // rbp
  unsigned __int16 v42; // cx
  char v43; // al
  char v44; // al
  unsigned int v45; // [rsp+80h] [rbp+18h]
  _DWORD *v46; // [rsp+88h] [rbp+20h]

  v46 = a4;
  v8 = 0LL;
  v9 = a2;
  v10 = 0;
  v45 = 0;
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
        a4 = v46;
        v8 = 0LL;
      }
    }
    if ( v12 != (*(_WORD *)(v14 + 12) ^ *(_WORD *)(a1 + 140)) )
    {
      if ( NtCurrentPeb()->Ldr == v8 )
      {
        DbgPrint("HEAP: ", a2, a3);
      }
      else
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, a3);
      }
      DbgPrint(
        "Heap entry %p has incorrect PreviousSize field (%04x instead of %04x)\n",
        (const void *)v14,
        *(_WORD *)(v14 + 12) ^ *(_WORD *)(a1 + 140),
        v12);
LABEL_22:
      v19 = *(_DWORD *)(a1 + 124) == 0;
LABEL_23:
      if ( !v19 )
      {
        *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
        *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      return 0;
    }
    a3 = *(unsigned __int16 *)(v14 + 8);
    LOBYTE(a2) = *(_BYTE *)(v14 + 10);
    v15 = 16 * a3;
    v12 = *(_WORD *)(v14 + 8);
    if ( (a2 & 1) != 0 )
    {
      v16 = a7;
      if ( a7 )
      {
        v40 = (a2 & 2) != 0 ? *(_WORD *)(RtlpGetExtraStuffPointer(v14) + 2) : *(unsigned __int8 *)(v14 + 11);
        if ( v40 )
        {
          if ( (v40 & 0x8000u) != 0 )
          {
            v42 = v40 & 0x7FFF;
            if ( v42 < 0x81u )
            {
              *(_QWORD *)(a8 + 8LL * v42) += a3;
            }
          }
          else if ( (v40 & 0x800) == 0 && v40 < *(_WORD *)(a1 + 224) )
          {
            *(_QWORD *)(v16 + 8LL * v40) += a3;
          }
        }
      }
      if ( (*(_BYTE *)(v14 + 10) & 4) != 0 )
      {
        v43 = RtlpCheckBusyBlockTail(a1, v14);
        v8 = 0LL;
        if ( !v43 )
        {
          v19 = *(_DWORD *)(a1 + 124) == 0;
          goto LABEL_23;
        }
      }
      a4 = v46;
      goto LABEL_11;
    }
    if ( (a2 & 4) != 0 && (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
    {
      v23 = v15 - 32;
      if ( (a2 & 2) != 0 && v23 > 4 )
      {
        v23 = v15 - 36;
      }
      if ( (a2 & 8) == 0 )
      {
        v41 = RtlCompareMemoryUlong((PVOID)(v14 + 32), v23, 0xFEEEFEEE);
        if ( v41 != v23 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ");
          }
          DbgPrint("Free Heap block %p modified at %p after it was freed\n", v14, v14 + v41 + 16);
          goto LABEL_22;
        }
        v10 = v45;
        a4 = v46;
        goto LABEL_27;
      }
      v24 = *(__int64 **)(v14 + 24);
      v25 = (_QWORD *)(v14 + 16);
      v26 = *(_QWORD *)(v14 + 16);
      v27 = *v24;
      v28 = *(_QWORD *)(v26 + 8);
      if ( *v24 != v14 + 16 || v27 != v28 )
      {
        RtlpLogHeapFailure(13, a1, v14 + 16, v28, v27, (__int64)v8);
        goto LABEL_104;
      }
      *(_QWORD *)(a1 + 192) -= a3;
      v29 = *(_QWORD *)(a1 + 312);
      if ( v29 )
      {
        while ( 1 )
        {
          v30 = *(unsigned int *)(v29 + 8);
          if ( *(unsigned __int16 *)(v14 + 8) < v30 )
          {
            v33 = *(unsigned __int16 *)(v14 + 8);
            goto LABEL_64;
          }
          if ( !*(_QWORD *)v29 )
          {
            break;
          }
          v29 = *(_QWORD *)v29;
        }
        v33 = v30 - 1;
LABEL_64:
        RtlpHeapRemoveListEntry(a1, v29, 1, (__int64 *)(v14 + 16), v33, *(unsigned __int16 *)(v14 + 8));
        v8 = 0LL;
      }
      *v24 = v26;
      *(_QWORD *)(v26 + 8) = v24;
      if ( (*(_BYTE *)(v14 + 10) & 8) == 0 || (v44 = RtlpCommitBlock(a1, v14), v8 = 0LL, v44) )
      {
        v34 = *(unsigned __int16 *)(v14 + 8);
        *(_BYTE *)(v14 + 10) = (_BYTE)v8;
        *(_BYTE *)(v14 + 15) = (_BYTE)v8;
        if ( *(_PEB_LDR_DATA **)(a1 + 312) == v8 )
        {
          v36 = a1 + 336;
          Entry = *(_QWORD **)(a1 + 336);
        }
        else
        {
          Entry = RtlpFindEntry(a1, v34);
          v8 = 0LL;
          v36 = a1 + 336;
        }
        while ( (_QWORD *)v36 != Entry )
        {
          if ( *(_DWORD *)(a1 + 124) == (_DWORD)v8 )
          {
            LOWORD(v37) = *((_WORD *)Entry - 4);
          }
          else
          {
            v37 = *((_DWORD *)Entry - 2);
            if ( (v37 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v37 ^= *(_DWORD *)(a1 + 136);
            }
          }
          if ( (unsigned __int16)v34 <= (unsigned __int16)v37 )
          {
            break;
          }
          Entry = (_QWORD *)*Entry;
        }
        v38 = (__int64 *)Entry[1];
        if ( (_QWORD *)*v38 == Entry )
        {
          *v25 = Entry;
          *(_QWORD *)(v14 + 24) = v38;
          *v38 = (__int64)v25;
          Entry[1] = v25;
        }
        else
        {
          RtlpLogHeapFailure(13, 0LL, (unsigned __int64)Entry, 0LL, *v38, (__int64)v8);
          v8 = 0LL;
        }
        *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v14 + 8);
        a2 = *(_QWORD *)(a1 + 312);
        if ( a2 )
        {
          while ( 1 )
          {
            v39 = *(unsigned int *)(a2 + 8);
            if ( *(unsigned __int16 *)(v14 + 8) < v39 )
            {
              v32 = *(unsigned __int16 *)(v14 + 8);
              goto LABEL_59;
            }
            if ( !*(_QWORD *)a2 )
            {
              break;
            }
            a2 = *(_QWORD *)a2;
          }
          v32 = v39 - 1;
LABEL_59:
          RtlpHeapAddListEntry(a1, a2, 1, v14 + 16, v32, *(unsigned __int16 *)(v14 + 8));
          v8 = 0LL;
        }
        v10 = v45;
        a4 = v46;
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
        v10 = v45;
        v8 = 0LL;
        a4 = v46;
      }
    }
    else
    {
LABEL_27:
      v21 = *(unsigned __int16 *)(v14 + 8);
      ++*a4;
      *a5 += v21;
      v8 = 0LL;
LABEL_11:
      v17 = *(unsigned __int8 *)(v14 + 14);
      if ( (_BYTE)v17 )
      {
        v18 = (v14 & 0xFFFFFFFFFFFF0000uLL) - (v17 << 16) + 0x10000;
      }
      else
      {
        v18 = a1;
      }
      if ( v18 != v9 )
      {
        if ( NtCurrentPeb()->Ldr == v8 )
        {
          DbgPrint("HEAP: ", a2, a3, a4);
        }
        else
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, a3, a4);
        }
        DbgPrint(
          "Heap block at %p has incorrect segment offset (%x)\n",
          (const void *)v14,
          *(unsigned __int8 *)(v14 + 14));
        goto LABEL_22;
      }
      if ( *(_BYTE *)(v14 + 15) == 3 )
      {
        v22 = *(_QWORD *)(v14 + 56);
        if ( !v22 )
        {
          if ( v14 + 16LL * *(unsigned __int16 *)(v14 + 8) != *(_QWORD *)(v9 + 72) )
          {
            if ( NtCurrentPeb()->Ldr == v8 )
            {
              DbgPrint("HEAP: ", a2, a3, a4);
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
        v31 = v22 + v14;
        v14 += v22 + 64;
        if ( v14 != *(_QWORD *)(v9 + 72) )
        {
          if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
          {
            *(_DWORD *)(v31 + 72) ^= *(_DWORD *)(a1 + 136);
            if ( *(_BYTE *)(v31 + 75) != (*(_BYTE *)(v31 + 72) ^ (unsigned __int8)(*(_BYTE *)(v31 + 73) ^ *(_BYTE *)(v31 + 74))) )
            {
              RtlpAnalyzeHeapFailure(a1, v14);
              v8 = 0LL;
            }
          }
          if ( *(_WORD *)(a1 + 140) != *(_WORD *)(v31 + 76) )
          {
            if ( NtCurrentPeb()->Ldr == v8 )
            {
              DbgPrint("HEAP: ", a2, a3, a4);
            }
            else
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, a3, a4);
            }
            DbgPrint(
              "Heap block at %p has corrupted PreviousSize (%lx)\n",
              (const void *)v14,
              *(_WORD *)(a1 + 140) ^ *(_WORD *)(v31 + 76));
            if ( *(_DWORD *)(a1 + 124) )
            {
              *(_BYTE *)(v31 + 75) = *(_BYTE *)(v31 + 72) ^ *(_BYTE *)(v31 + 73) ^ *(_BYTE *)(v31 + 74);
              *(_DWORD *)(v31 + 72) ^= *(_DWORD *)(a1 + 136);
            }
            return 0;
          }
          if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
          {
            *(_BYTE *)(v31 + 75) = *(_BYTE *)(v31 + 72) ^ *(_BYTE *)(v31 + 73) ^ *(_BYTE *)(v31 + 74);
            *(_DWORD *)(v31 + 72) ^= *(_DWORD *)(a1 + 136);
          }
        }
        ++v11;
        v10 += v22 >> 12;
        v12 = (unsigned __int16)v8;
        v45 = v10;
LABEL_62:
        a4 = v46;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 124) != (_DWORD)v8 )
        {
          *(_BYTE *)(v14 + 11) = *(_BYTE *)(v14 + 8) ^ *(_BYTE *)(v14 + 9) ^ *(_BYTE *)(v14 + 10);
          *(_DWORD *)(v14 + 8) ^= *(_DWORD *)(a1 + 136);
        }
        v14 += v15;
      }
    }
  }
  if ( *(_DWORD *)(v9 + 80) != v10 )
  {
    if ( NtCurrentPeb()->Ldr == v8 )
    {
      DbgPrint("HEAP: ", a2, a3);
    }
    else
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, a3);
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
      DbgPrint("HEAP: ", a2, a3);
    }
    else
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, a3);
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
