/*
 * XREFs of RtlpFindAndCommitPages
 * Callers:
 *     RtlpExtendHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateUCREntry
 *     RtlpFindUCREntry
 *     RtlpGetHeapProtection
 *     RtlpHeapHandleError
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlpFindAndCommitPages(__int64 a1, PSIZE_T RegionSize)
{
  __int64 *UCREntry; // rax
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  ULONG PageProtection; // ebp
  NTSTATUS v10; // eax
  unsigned __int8 *v12; // r15
  _BYTE *v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  ULONG_PTR v18; // r9
  __int64 v19; // rdx
  unsigned __int64 v20; // r12
  _BYTE *v21; // rcx
  unsigned __int8 *v22; // rdi
  _BYTE *v23; // rcx
  PVOID BaseAddress; // [rsp+60h] [rbp+8h] BYREF

  BaseAddress = 0LL;
  UCREntry = RtlpFindUCREntry(a1, *RegionSize);
  v5 = UCREntry;
  if ( UCREntry == (__int64 *)(a1 + 240) )
  {
    return 0LL;
  }
  if ( RtlpHeapErrorHandlerThreshold >= 1 && UCREntry[5] < *RegionSize )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("(UCRBlock->Size >= *Size)");
    RtlpHeapHandleError(1);
  }
  v6 = *((unsigned __int8 *)v5 - 2);
  if ( (_BYTE)v6 )
  {
    v7 = ((unsigned __int64)(v5 - 2) & 0xFFFFFFFFFFFF0000uLL) - (v6 << 16) + 0x10000;
  }
  else
  {
    v7 = a1;
  }
  BaseAddress = (PVOID)v5[4];
  if ( RtlpHeapKey != *(_QWORD *)(a1 + 360) )
  {
    v10 = ((__int64 (__fastcall *)(__int64, PVOID *, PSIZE_T))(RtlpHeapKey ^ *(_QWORD *)(a1 + 360)))(
            a1,
            &BaseAddress,
            RegionSize);
  }
  else
  {
    v8 = v5[5];
    if ( v8 - *RegionSize > 16LL * *(_QWORD *)(a1 + 176) || v8 >= 16 * (unsigned __int64)*(unsigned int *)(a1 + 148) )
    {
      v8 = *RegionSize;
    }
    *RegionSize = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    PageProtection = RtlpGetHeapProtection(a1, 1);
    if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                         *RegionSize,
                         *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672),
                         a1,
                         (__int64 *)(a1 + 376)) )
    {
      v10 = ZwAllocateVirtualMemory(
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseAddress,
              0LL,
              RegionSize,
              0x1000u,
              PageProtection);
    }
    else
    {
      v10 = STATUS_COMMITMENT_LIMIT;
    }
    ++*(_DWORD *)(a1 + 632);
  }
  if ( v10 < 0 )
  {
    ++*(_DWORD *)(a1 + 640);
    return 0LL;
  }
  v12 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v13 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, *RegionSize, 2);
  }
  v14 = (__int64)(v5 - 2);
  if ( *(_DWORD *)(a1 + 124) )
  {
    *((_DWORD *)v5 - 2) ^= *(_DWORD *)(a1 + 136);
    if ( *((_BYTE *)v5 - 5) != (*((_BYTE *)v5 - 8) ^ (unsigned __int8)(*((_BYTE *)v5 - 7) ^ *((_BYTE *)v5 - 6))) )
    {
      RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v5 - 2));
    }
  }
  *((_BYTE *)v5 - 6) = 0;
  *((_BYTE *)v5 - 1) = 0;
  RtlpRemoveUCRBlock(a1, v5);
  --*(_DWORD *)(v7 + 84);
  *(_DWORD *)(v7 + 80) -= (unsigned __int64)v5[5] >> 12;
  v15 = v5[5] + *(_QWORD *)(a1 + 576);
  ++*(_DWORD *)(a1 + 616);
  --*(_DWORD *)(a1 + 612);
  *(_QWORD *)(a1 + 576) = v15;
  v16 = v5[5];
  if ( v16 >= 0xFF000 )
  {
    *(_QWORD *)(a1 + 584) -= v16;
  }
  v17 = *RegionSize;
  v18 = v5[5];
  if ( v18 > *RegionSize || v18 + v5[4] == *(_QWORD *)(v7 + 72) )
  {
    RtlpCreateUCREntry(a1, v7, v17 - 48 + v5[4], v18 - v17, (unsigned __int64)(v5 - 2), (__int64 *)RegionSize);
    *RegionSize *= 16LL;
  }
  else
  {
    *RegionSize = v17 + 16LL * *((unsigned __int16 *)v5 - 4);
  }
  *((_BYTE *)v5 - 5) = 0;
  v19 = *(_QWORD *)(v7 + 40);
  if ( v19 == v7 )
  {
    LOBYTE(v20) = 0;
  }
  else
  {
    v20 = ((unsigned __int64)(v14 - v7) >> 16) + 1;
    if ( v20 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v19, (unsigned __int64)(v5 - 2), v7, 0LL, 0LL);
    }
  }
  *((_BYTE *)v5 - 2) = v20;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v21 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v21 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v21 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, (__int64)(v5 - 2), *RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v12);
  }
  v22 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v23 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v23 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v23 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v22 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapExtendEvent(a1, v14, *RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v22);
  }
  return v14;
}
