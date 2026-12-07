/*
 * XREFs of RtlpCommitBlock
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpGrowBlockInPlace
 *     RtlpValidateHeapSegment
 *     RtlZeroHeap
 * Callees:
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapProtection
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpCommitBlock(__int64 a1, __int64 a2)
{
  char *v3; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  ULONG PageProtection; // eax
  NTSTATUS v8; // ebx
  unsigned __int8 *v9; // rbx
  _BYTE *v10; // rcx
  ULONG_PTR v11; // rax
  _BYTE *v12; // rcx
  unsigned __int8 *v13; // rbx
  _BYTE *v14; // rcx
  ULONG_PTR v16; // rdx
  char *v17; // r8
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp+28h] BYREF

  RegionSize = 0LL;
  v3 = (char *)((a2 + 4159) & 0xFFFFFFFFFFFFF000uLL);
  BaseAddress = v3;
  if ( v3 == (char *)(a2 + 80) )
  {
    v3 += 4096;
    BaseAddress = v3;
  }
  v5 = 0LL;
  v6 = (a2 + 16LL * *(unsigned __int16 *)(a2 + 8) - 32) & 0xFFFFFFFFFFFFF000uLL;
  if ( v6 > (unsigned __int64)v3 )
  {
    v5 = v6 - (_QWORD)v3;
    RegionSize = v6 - (_QWORD)v3;
  }
  if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                       v5,
                       *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672),
                       a1,
                       (__int64 *)(a1 + 376)) )
  {
    PageProtection = RtlpGetHeapProtection(a1, 1);
    v8 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, PageProtection);
    if ( v8 >= 0 )
    {
      v9 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v10 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapCommit(a1, (__int64)BaseAddress, RegionSize, 8);
      }
      v11 = *(_QWORD *)(a1 + 672) - RegionSize;
      --*(_DWORD *)(a1 + 668);
      *(_QWORD *)(a1 + 672) = v11;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v12 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v12 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
        }
        RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v9);
      }
      v13 = (_BYTE *)(&SharedUserData + 906);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v14 = (char *)NtCurrentPeb()->SharedData + 560;
      }
      else
      {
        v14 = (_BYTE *)(&SharedUserData + 906);
      }
      if ( *v14 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v13 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
        }
        RtlpLogHeapExtendEvent(a1, (__int64)BaseAddress, RegionSize, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v13);
      }
      ++*(_DWORD *)(a1 + 632);
      if ( (*(_BYTE *)(a2 + 10) & 4) == 0 )
      {
        goto LABEL_17;
      }
      v16 = RegionSize >> 2;
      if ( !(RegionSize >> 2) )
      {
        goto LABEL_17;
      }
      v17 = (char *)BaseAddress;
      if ( ((unsigned __int8)BaseAddress & 4) != 0 )
      {
        *(_DWORD *)BaseAddress = -17891602;
        if ( !--v16 )
        {
LABEL_17:
          *(_BYTE *)(a2 + 10) &= 0x17u;
          return 1;
        }
        v17 += 4;
      }
      memset64(v17, 0xFEEEFEEEFEEEFEEEuLL, v16 >> 1);
      if ( (v16 & 1) != 0 )
      {
        *(_DWORD *)&v17[4 * v16 - 4] = -17891602;
      }
      goto LABEL_17;
    }
  }
  else
  {
    v8 = STATUS_COMMITMENT_LIMIT;
  }
  ++*(_DWORD *)(a1 + 644);
  if ( NtCurrentPeb()->Ldr )
  {
    DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  }
  else
  {
    DbgPrint("HEAP: ");
  }
  DbgPrint(
    "ZwAllocateVirtualMemory failed %lx for heap %p (base %p, size %Ix)\n",
    v8,
    (const void *)a1,
    BaseAddress,
    RegionSize);
  return 0;
}
