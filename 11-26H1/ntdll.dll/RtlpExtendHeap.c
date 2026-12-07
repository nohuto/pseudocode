/*
 * XREFs of RtlpExtendHeap
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpFindAndCommitPages
 *     RtlpGetHeapProtection
 *     RtlpHeapLogRangeReserve
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpLogHeapCommit
 *     RtlpLogHeapExtendEvent
 *     RtlpSecMemFreeVirtualMemory
 *     ZwAllocateVirtualMemory
 */

_BYTE *__fastcall RtlpExtendHeap(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  _BYTE *result; // rax
  unsigned __int64 v7; // rax
  ULONG_PTR v8; // rsi
  unsigned __int64 v9; // rcx
  ULONG PageProtection; // r14d
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int8 *v15; // rdi
  _BYTE *v16; // rcx
  unsigned __int8 *v17; // rdi
  _BYTE *v18; // rcx
  _BYTE *v19; // rcx
  unsigned __int64 v20; // rdx
  ULONG_PTR v21[2]; // [rsp+40h] [rbp-18h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+30h] BYREF
  ULONG_PTR RegionSize; // [rsp+90h] [rbp+38h] BYREF
  ULONG_PTR v24; // [rsp+98h] [rbp+40h] BYREF

  v24 = 0LL;
  v21[0] = ((_DWORD)a2 + 4095) & 0xFFFFF000;
  RegionSize = 0LL;
  BaseAddress = 0LL;
  v4 = RtlpFindAndCommitPages(a1, v21);
  if ( v4 )
  {
    v21[0] >>= 4;
    v5 = RtlpCoalesceFreeBlocks(a1, v4, v21, 0);
    RtlpInsertFreeBlock(a1, v5, v21[0]);
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v5 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( HIBYTE(*(_DWORD *)(v5 + 8)) != ((unsigned __int8)*(_DWORD *)(v5 + 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(v5 + 8)) ^ HIWORD(*(_DWORD *)(v5 + 8)))) )
      {
        RtlpAnalyzeHeapFailure(a1, v5);
      }
    }
    return (_BYTE *)v5;
  }
  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    goto LABEL_7;
  }
  v7 = *(_QWORD *)(a1 + 160);
  v8 = a2 + 0x2000;
  BaseAddress = 0LL;
  v9 = a2 + 0x2000;
  if ( a2 + 0x2000 <= v7 )
  {
    v9 = v7;
  }
  if ( (*(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408)) && v9 >= 0x3F4000 )
  {
    *(_DWORD *)(a1 + 120) |= 0x20000000u;
  }
  RegionSize = (v9 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
  if ( RegionSize >= 0xFD0000 )
  {
    RegionSize = 16580608LL;
  }
  PageProtection = RtlpGetHeapProtection(a1, 1);
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, PageProtection) < 0 )
  {
    while ( RegionSize != v8 )
    {
      RegionSize >>= 1;
      if ( RegionSize < v8 )
      {
        RegionSize = a2 + 0x2000;
      }
      if ( ZwAllocateVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &BaseAddress,
             0LL,
             &RegionSize,
             0x2000u,
             PageProtection) >= 0 )
      {
        goto LABEL_19;
      }
    }
    ++*(_DWORD *)(a1 + 640);
    goto LABEL_7;
  }
LABEL_19:
  v11 = a2 + 4096;
  *(_QWORD *)(a1 + 160) += RegionSize;
  if ( a2 + 4096 <= *(_QWORD *)(a1 + 168) )
  {
    v11 = *(_QWORD *)(a1 + 168);
  }
  v12 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672);
  v24 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !(unsigned int)RtlpHpHeapCheckCommitLimit(v24, v12, a1, (__int64 *)(a1 + 376))
    || ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &v24, 0x1000u, PageProtection) < 0
    || !RtlpInitializeHeapSegment(
          a1,
          (__int64)BaseAddress,
          112LL,
          v14,
          2,
          (__int64)BaseAddress,
          (char *)BaseAddress + v24,
          (unsigned __int64)BaseAddress + RegionSize - 4096) )
  {
    RtlpSecMemFreeVirtualMemory(v13, &BaseAddress, &RegionSize, 0x8000u);
LABEL_7:
    result = 0LL;
    if ( *(char *)(a1 + 112) >= 0
      || (result = (_BYTE *)RtlpCoalesceHeap(a1)) == 0LL
      || *((unsigned __int16 *)result + 4) < a2 )
    {
      if ( result && *(_DWORD *)(a1 + 124) )
      {
        result[11] = result[8] ^ result[9] ^ result[10];
        *((_DWORD *)result + 2) ^= *(_DWORD *)(a1 + 136);
      }
      return 0LL;
    }
    return result;
  }
  v15 = (_BYTE *)(&SharedUserData + 896);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v16 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v16 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v16 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    RtlpLogHeapCommit(a1, (__int64)BaseAddress, v24, 4);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v15 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
    }
    RtlpLogHeapExtendEvent(a1, *((_QWORD *)BaseAddress + 8), v24, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v15);
  }
  v17 = (_BYTE *)(&SharedUserData + 906);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v18 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v18 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v18 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
    }
    RtlpLogHeapExtendEvent(a1, *((_QWORD *)BaseAddress + 8), v24, 16LL * *(_QWORD *)(a1 + 192), (HANDLE)*v17);
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v19 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v19 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v19 )
  {
    RtlpHeapLogRangeReserve(a1, (__int64)BaseAddress, RegionSize);
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    v20 = *((_QWORD *)BaseAddress + 8);
    *(_DWORD *)(v20 + 8) ^= *(_DWORD *)(a1 + 136);
    if ( HIBYTE(*(_DWORD *)(v20 + 8)) != ((unsigned __int8)*(_DWORD *)(v20 + 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(v20 + 8)) ^ HIWORD(*(_DWORD *)(v20 + 8)))) )
    {
      RtlpAnalyzeHeapFailure(a1, v20);
    }
  }
  return (_BYTE *)*((_QWORD *)BaseAddress + 8);
}
