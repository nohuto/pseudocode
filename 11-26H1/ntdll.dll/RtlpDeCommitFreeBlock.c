/*
 * XREFs of RtlpDeCommitFreeBlock
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpCoalesceFreeBlocks
 *     RtlpCollectFreeBlocks
 *     RtlpCreateUCREntry
 *     RtlpGetFreeBlockInsidePageBoundaries
 *     RtlpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapDecommit
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUpdateHeapRates
 */

void __fastcall RtlpDeCommitFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 *v4; // r11
  bool v5; // zf
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // r15
  char v17; // r13
  _QWORD *v18; // rcx
  __int64 v19; // r9
  __int64 *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int8 *v24; // r12
  _BYTE *v25; // rcx
  __int64 **v26; // r15
  _BYTE *v27; // rcx
  __int64 v28; // r15
  unsigned __int8 *v29; // rdi
  _BYTE *v30; // rcx
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  unsigned __int8 *v35; // r12
  ULONG CurrentServiceSessionId; // eax
  _BYTE *v37; // rcx
  _BYTE *v38; // rcx
  unsigned __int8 *v39; // rdi
  _BYTE *v40; // rcx
  __int64 v41; // rax
  _BYTE *v42; // r15
  __int64 v43; // rdi
  _BYTE *v44; // r15
  __int64 v45; // rdi
  ULONG_PTR v46; // rdi
  bool v47; // cc
  __int64 v48; // rdx
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  ULONG_PTR v58; // rdi
  int v59[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v60; // [rsp+48h] [rbp-28h]
  __int64 v61; // [rsp+50h] [rbp-20h]
  __int64 *v62; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v63; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v64; // [rsp+68h] [rbp-8h] BYREF
  ULONG_PTR v65; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v66; // [rsp+C0h] [rbp+50h] BYREF
  char v67; // [rsp+C8h] [rbp+58h]

  v67 = a4;
  v66 = a3;
  v4 = 0LL;
  v5 = RtlpHeapKey == *(_QWORD *)(a1 + 360);
  v7 = a3;
  *(_QWORD *)v59 = 0LL;
  v8 = a2;
  v65 = 0LL;
  v9 = a1;
  v64 = 0LL;
  if ( !v5 )
  {
    goto LABEL_12;
  }
  if ( a4 )
  {
    v5 = (*(_BYTE *)(a2 + 10) & 8) == 0;
    v62 = 0LL;
    v63 = 0LL;
    if ( !v5 )
    {
      --*(_DWORD *)(a1 + 668);
      if ( RtlpGetFreeBlockInsidePageBoundaries(a1, a2, (unsigned __int64 *)&v63, &v62) )
      {
        *(_QWORD *)(v9 + 672) -= v62;
      }
    }
    v12 = v8;
  }
  else
  {
    if ( a3 < *(_QWORD *)(a1 + 176) )
    {
LABEL_12:
      RtlpInsertFreeBlock(a1, a2, a3);
      return;
    }
    v10 = a3 + *(_QWORD *)(a1 + 192);
    if ( v10 < *(_QWORD *)(a1 + 184) || v10 < *(_QWORD *)(a1 + 576) >> (*(_BYTE *)(a1 + 696) + 4) )
    {
      a2 = v8;
LABEL_11:
      a1 = v9;
      goto LABEL_12;
    }
    v11 = RtlpCoalesceFreeBlocks(a1, v8, &v66, 0);
    v7 = v66;
    v12 = v11;
    if ( v66 - 257 <= 0xFDFF )
    {
      RtlpInsertFreeBlock(v9, v11, v66);
      v13 = *(_QWORD *)(v9 + 576) - 16LL * *(_QWORD *)(v9 + 192);
      if ( v13 < *(_QWORD *)(v9 + 680) - (*(_QWORD *)(v9 + 680) >> 4)
        && v13 > *(_QWORD *)(v9 + 688) - (*(_QWORD *)(v9 + 688) >> 2) )
      {
        RtlpCollectFreeBlocks(v9);
        *(_QWORD *)(v9 + 688) = v13;
        *(_QWORD *)(v9 + 680) = v13;
      }
      return;
    }
    v4 = 0LL;
  }
  v14 = *(unsigned __int8 *)(v8 + 14);
  if ( (_BYTE)v14 )
  {
    v15 = (v8 & 0xFFFFFFFFFFFF0000uLL) - (v14 << 16) + 0x10000;
  }
  else
  {
    v15 = v9;
  }
  v16 = 16 * v7;
  if ( *(_BYTE *)(16 * v7 + v12 + 15) == 3 )
  {
    RtlpRemoveUCRBlock(v9, (__int64 *)(v16 + v12 + 16));
    v62 = *(__int64 **)(v16 + v12 + 48);
    v54 = *(_QWORD *)(v16 + v12 + 56);
    --*(_DWORD *)(v15 + 84);
    *(_DWORD *)(v15 + 80) -= *(_QWORD *)(v16 + v12 + 56) >> 12;
    v55 = *(_QWORD *)(v16 + v12 + 56) + *(_QWORD *)(v9 + 576);
    --*(_DWORD *)(v9 + 612);
    *(_QWORD *)(v9 + 576) = v55;
    v56 = *(_QWORD *)(v16 + v12 + 56);
    v60 = v54;
    if ( v56 >= 0xFF000 )
    {
      *(_QWORD *)(v9 + 584) -= v56;
    }
    v17 = 1;
    v7 += (*(_QWORD *)(v16 + v12 + 56) >> 4) + 64LL;
    v66 = v7;
    v4 = 0LL;
  }
  else
  {
    v62 = v4;
    v17 = (char)v4;
    v60 = (__int64)v4;
  }
  if ( *(_WORD *)(v9 + 140) == *(_WORD *)(v12 + 12) )
  {
    *(_QWORD *)v59 = v12;
    v18 = *(_QWORD **)(v15 + 96);
    v19 = v12;
    while ( (_QWORD *)(v15 + 96) != v18 )
    {
      v20 = v18 - 2;
      v41 = v18[2] + v18[3];
      v63 = v18 - 2;
      v61 = (__int64)(v18 + 3);
      if ( v41 == v12 )
      {
        goto LABEL_24;
      }
      v18 = (_QWORD *)*v18;
    }
    v20 = v4;
    v63 = v4;
    v61 = 40LL;
LABEL_24:
    if ( !a4 || v20 )
    {
      v21 = (unsigned int)RtlpHeapErrorHandlerThreshold;
      if ( RtlpHeapErrorHandlerThreshold >= 1 && !v20 )
      {
        if ( (__int64 *)NtCurrentPeb()->Ldr == v4 )
        {
          DbgPrint("HEAP: ", (unsigned int)RtlpHeapErrorHandlerThreshold, 0LL, v12);
        }
        else
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, 0LL, v12);
        }
        DbgPrint("(UCRBlock != NULL)");
        RtlpHeapHandleError(1);
        v19 = *(_QWORD *)v59;
        v4 = 0LL;
        v21 = (unsigned int)RtlpHeapErrorHandlerThreshold;
      }
      v22 = 16 * v7;
      if ( !v17 )
      {
        v22 -= 32LL;
      }
      v23 = ((v12 + v22) & 0xFFFFFFFFFFFFF000uLL) - v19;
      v65 = v23;
      if ( v23 )
      {
        if ( RtlpSecMemFreeVirtualMemory(v23, (PVOID *)v59, &v65, 0x4000u) >= 0 )
        {
          v24 = (_BYTE *)(&SharedUserData + 896);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v25 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v25 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v25 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapDecommit(v9, *(__int64 *)v59, v65, 5);
          }
          ++*(_DWORD *)(v9 + 620);
          if ( *(_QWORD *)v61 >= 0xFF000uLL )
          {
            *(_QWORD *)(v9 + 584) -= *(_QWORD *)v61;
          }
          v26 = (__int64 **)v63;
          RtlpRemoveUCRBlock(v9, v63);
          *(_QWORD *)v61 += v65;
          RtlpInsertUCRBlock(v9, v26);
          *(_DWORD *)(v15 + 80) += v65 >> 12;
          *(_QWORD *)(v9 + 576) -= v65;
          if ( *(_QWORD *)v61 >= 0xFF000uLL )
          {
            *(_QWORD *)(v9 + 584) += *(_QWORD *)v61;
          }
          if ( !v17 )
          {
            v44 = (_BYTE *)(*(_QWORD *)v59 + v65);
            v45 = 16 * v7;
            *(_WORD *)(*(_QWORD *)v59 + v65 + 12) = *(_WORD *)(v9 + 140);
            if ( v45 + v12 == v65 + *(_QWORD *)v59 )
            {
              if ( *(_DWORD *)(v9 + 124) )
              {
                v44[11] = v44[8] ^ v44[9] ^ v44[10];
                *((_DWORD *)v44 + 2) ^= *(_DWORD *)(v9 + 136);
              }
            }
            else
            {
              v44[15] = 0;
              v44[10] = 0;
              v58 = (v45 - v65) >> 4;
              v47 = RtlpHeapErrorHandlerThreshold < 1;
              *((_WORD *)v44 + 4) = v58;
              if ( !v47 && (unsigned __int16)v58 <= 1u )
              {
                if ( NtCurrentPeb()->Ldr )
                {
                  DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
                }
                else
                {
                  DbgPrint("HEAP: ");
                }
                DbgPrint("((LONG)FreeEntry->Size > 1)");
                RtlpHeapHandleError(1);
              }
              v44[11] = 0;
              v53 = *(_QWORD *)(v15 + 40);
              if ( v53 == v15 )
              {
                LOBYTE(v51) = 0;
              }
              else
              {
                v51 = ((unsigned __int64)&v44[-v15] >> 16) + 1;
                if ( v51 >= 0xFE )
                {
                  RtlpLogHeapFailure(3, v53, (unsigned __int64)v44, v15, 0LL, 0LL);
                }
              }
              v52 = *((unsigned __int16 *)v44 + 4);
              v44[14] = v51;
              RtlpInsertFreeBlock(v9, (unsigned __int64)v44, v52);
            }
          }
          if ( RtlGetCurrentServiceSessionId() )
          {
            v27 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v27 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v27 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v24 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
            }
            v28 = v60;
            RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v65, 16LL * *(_QWORD *)(v9 + 192), v17, v60, (HANDLE)*v24);
          }
          else
          {
            v28 = v60;
          }
          v29 = (_BYTE *)(&SharedUserData + 906);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v30 = (char *)NtCurrentPeb()->SharedData + 560;
          }
          else
          {
            v30 = (_BYTE *)(&SharedUserData + 906);
          }
          if ( *v30 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v29 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
            }
            RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v65, 16LL * *(_QWORD *)(v9 + 192), v17, v28, (HANDLE)*v29);
          }
          return;
        }
        goto LABEL_117;
      }
      if ( (int)v21 < 1 || !v17 )
      {
LABEL_148:
        a3 = v7;
        a2 = v12;
        goto LABEL_11;
      }
      if ( (__int64 *)NtCurrentPeb()->Ldr == v4 )
      {
        DbgPrint("HEAP: ", v21, v20);
      }
      else
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v20);
      }
LABEL_147:
      DbgPrint("(!TrailingUCR)");
      RtlpHeapHandleError(1);
      goto LABEL_148;
    }
  }
  v31 = (v12 + 4159) & 0xFFFFFFFFFFFFF000uLL;
  *(_QWORD *)v59 = v31;
  if ( v31 == v12 + 80 )
  {
    v31 += 4096LL;
    *(_QWORD *)v59 = v31;
  }
  v32 = 16 * v7;
  if ( !v17 )
  {
    v32 -= 32LL;
  }
  v33 = (v12 + v32) & 0xFFFFFFFFFFFFF000uLL;
  if ( v33 < v31 )
  {
    if ( RtlpHeapErrorHandlerThreshold < 1 || !v17 )
    {
      goto LABEL_148;
    }
    if ( (__int64 *)NtCurrentPeb()->Ldr == v4 )
    {
      DbgPrint("HEAP: ");
    }
    else
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    goto LABEL_147;
  }
  v34 = v33 - v31;
  v35 = (_BYTE *)(&SharedUserData + 896);
  v65 = v34;
  if ( v67 != (_BYTE)v4 || *(_BYTE *)(v16 + v12 + 15) == 3 )
  {
    if ( !v34 )
    {
      goto LABEL_63;
    }
  }
  else if ( !v34 || v34 < *(_QWORD *)(v9 + 176) )
  {
    goto LABEL_148;
  }
  ++*(_DWORD *)(v9 + 620);
  if ( RtlpSecMemFreeVirtualMemory(v34, (PVOID *)v59, &v65, 0x4000u) < 0 )
  {
LABEL_117:
    RtlpUpdateHeapRates(v9, 3);
    if ( v17 )
    {
      RtlpCreateUCREntry(v57, v15, (__int64)(v62 - 6), v60, v12, (__int64 *)&v66);
      v7 = v66;
    }
    goto LABEL_148;
  }
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  v4 = 0LL;
  if ( CurrentServiceSessionId )
  {
    v37 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v37 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v37 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapDecommit(v9, *(__int64 *)v59, v65, 6);
    v4 = 0LL;
  }
LABEL_63:
  if ( !v17 )
  {
    v42 = (_BYTE *)(*(_QWORD *)v59 + v65);
    v43 = 16 * v7;
    *(_WORD *)(*(_QWORD *)v59 + v65 + 12) = *(_WORD *)(v9 + 140);
    if ( v43 + v12 == v65 + *(_QWORD *)v59 )
    {
      if ( *(_DWORD *)(v9 + 124) != (_DWORD)v4 )
      {
        v42[11] = v42[8] ^ v42[9] ^ v42[10];
        *((_DWORD *)v42 + 2) ^= *(_DWORD *)(v9 + 136);
      }
    }
    else
    {
      v42[15] = (_BYTE)v4;
      v42[10] = (_BYTE)v4;
      v46 = (v12 + v43 - v65 - *(_QWORD *)v59) >> 4;
      v47 = RtlpHeapErrorHandlerThreshold < 1;
      *((_WORD *)v42 + 4) = v46;
      if ( !v47 && (unsigned __int16)v46 <= 1u )
      {
        if ( (__int64 *)NtCurrentPeb()->Ldr == v4 )
        {
          DbgPrint("HEAP: ");
        }
        else
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        DbgPrint("(LONG)FreeEntry->Size > 1");
        RtlpHeapHandleError(1);
        v4 = 0LL;
      }
      v42[11] = (_BYTE)v4;
      v48 = *(_QWORD *)(v15 + 40);
      if ( v48 == v15 )
      {
        LOBYTE(v49) = (_BYTE)v4;
      }
      else
      {
        v49 = ((unsigned __int64)&v42[-v15] >> 16) + 1;
        if ( v49 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v48, (unsigned __int64)v42, v15, (__int64)v4, (__int64)v4);
        }
      }
      v50 = *((unsigned __int16 *)v42 + 4);
      v42[14] = v49;
      RtlpInsertFreeBlock(v9, (unsigned __int64)v42, v50);
    }
  }
  RtlpCreateUCREntry(v9, v15, *(_QWORD *)v59 - 48LL, v65, v12, (__int64 *)&v64);
  RtlpInsertFreeBlock(v9, v12, v64);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v38 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v38 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v38 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v35 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v65, 16LL * *(_QWORD *)(v9 + 192), 0, 0LL, (HANDLE)*v35);
  }
  v39 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v40 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v40 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v40 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v39 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapContractEvent(v9, *(__int64 *)v59, v65, 16LL * *(_QWORD *)(v9 + 192), 0, 0LL, (HANDLE)*v39);
  }
}
