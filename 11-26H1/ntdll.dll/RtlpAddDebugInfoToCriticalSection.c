/*
 * XREFs of RtlpAddDebugInfoToCriticalSection
 * Callers:
 *     RtlInitializeCriticalSection
 *     RtlInitializeCriticalSectionAndSpinCount
 *     RtlInitializeCriticalSectionEx
 *     RtlInitializeResource
 *     RtlpWaitOnCriticalSection
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpFreeDebugInfo
 *     RtlpInterlockedPopEntrySList
 *     RtlReleaseSRWLockExclusive
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     ZwAllocateVirtualMemory
 */

void __fastcall RtlpAddDebugInfoToCriticalSection(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *Heap_0; // rbx
  void *ProcessHeap; // rcx
  _QWORD *v5; // r15
  PRTL_SRWLOCK v6; // rbp
  __int64 v7; // rdi
  volatile signed __int64 v8; // rbx
  _QWORD *v9; // rcx
  unsigned int k; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  unsigned int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r12
  _QWORD *SchedulerSharedDataSlot; // rcx
  unsigned int i; // eax
  _QWORD *v22; // rcx
  __int64 j; // rax
  char *Value; // rcx
  unsigned __int64 v25; // rdi
  PVOID BaseAddress; // [rsp+78h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+18h] BYREF

  Heap_0 = RtlpInterlockedPopEntrySList(&RtlCriticalSectionDebugSList);
  if ( !Heap_0 )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( !ProcessHeap || (Heap_0 = RtlAllocateHeap_0(ProcessHeap, 0, 0x30uLL)) == 0LL )
    {
      _InterlockedIncrement(&RtlFailedCriticalDebugAllocations);
      return;
    }
  }
  v5 = 0LL;
  *(_WORD *)Heap_0 = 0;
  if ( (*(_DWORD *)(a1 + 32) & 0x8000000) != 0 )
  {
    *(_WORD *)Heap_0 = 1;
  }
  Heap_0[4] = 0LL;
  Heap_0[1] = a1;
  *((_DWORD *)Heap_0 + 10) = 0;
  *((_WORD *)Heap_0 + 23) = 17235;
  v6 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    LODWORD(v7) = 0;
    goto LABEL_9;
  }
  v13 = RtlStdLogStackTrace(RtlpStackTraceDatabase, 2LL);
  v14 = v13;
  if ( !v13 )
  {
    LODWORD(v7) = 0;
    goto LABEL_9;
  }
  v15 = *(unsigned __int16 *)(v13 + 14);
  v16 = 0;
  v17 = 0;
  if ( (_WORD)v15 )
  {
    do
    {
      v18 = v17++;
      v16 += *(_DWORD *)(v14 + 8 * v18 + 16);
    }
    while ( v17 < v15 );
  }
  v2 = v16 % *(_DWORD *)&v6[90].0;
  v19 = 2LL * (unsigned int)v2;
  if ( !byte_1801C8928 )
  {
    v2 = (__int64)&v6[v19 + 92];
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = v2;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v6[v19 + 92], v2);
    }
  }
  if ( !*(_DWORD *)(v14 + 10) )
  {
    BaseAddress = 0LL;
    RegionSize = 0LL;
    if ( !byte_1801C8928 )
    {
      v22 = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v22 )
      {
        for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
        {
          if ( !v22[j] )
          {
            v22[j] = v6;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v6, v2);
      }
    }
    Value = (char *)v6[19].Value;
    v25 = v6[21].Value - 8;
    BaseAddress = Value;
    if ( v6[16].0 )
    {
      if ( v25 < v6[20].Value )
      {
LABEL_38:
        if ( !byte_1801C8928 )
        {
          RtlReleaseSRWLockExclusive(v6);
        }
        if ( v5 )
        {
          *v5 = v14;
          v7 = (__int64)(v6[23].Value - (_QWORD)v5) >> 3;
          *(_WORD *)(v14 + 12) = v7;
          *(_WORD *)(v14 + 10) = WORD1(v7);
          LODWORD(v5) = 0;
        }
        else
        {
          LODWORD(v7) = 0;
        }
        goto LABEL_43;
      }
    }
    else if ( v25 < (unsigned __int64)Value )
    {
      RegionSize = 4096LL;
      if ( (unsigned __int64)(Value - 4096) <= v6[18].Value )
      {
        goto LABEL_38;
      }
      BaseAddress = Value - 4096;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        goto LABEL_38;
      }
      v6[19].Value = (unsigned __int64)BaseAddress;
    }
    ++HIDWORD(v6[22].Ptr);
    v5 = (_QWORD *)v25;
    v6[21].Value = v25;
    goto LABEL_38;
  }
  LODWORD(v7) = *(unsigned __int16 *)(v14 + 12) | (*(unsigned __int16 *)(v14 + 10) << 16);
LABEL_43:
  if ( !byte_1801C8928 )
  {
    RtlReleaseSRWLockExclusive(&v6[v19 + 92]);
  }
  if ( !(_DWORD)v7 )
  {
    RtlStdReleaseStackTrace((__int64)v6, v14);
  }
LABEL_9:
  *((_WORD *)Heap_0 + 1) = v7;
  *((_WORD *)Heap_0 + 22) = WORD1(v7);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1, (signed __int64)Heap_0, -1LL) == -1 )
  {
    v8 = *(_QWORD *)a1;
    v9 = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( v9 )
    {
      for ( k = (unsigned int)v5; k < 8; ++k )
      {
        v2 = k;
        if ( !v9[k] )
        {
          v9[k] = &RtlCriticalSectionLock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlCriticalSectionLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlCriticalSectionLock, v2);
    }
    v12 = off_1801C28D8;
    if ( *off_1801C28D8 != (_UNKNOWN *)&RtlCriticalSectionList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v8 + 24) = off_1801C28D8;
    *(_QWORD *)(v8 + 16) = &RtlCriticalSectionList;
    *v12 = v8 + 16;
    off_1801C28D8 = (_UNKNOWN **)(v8 + 16);
    RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
  }
  else
  {
    RtlpFreeDebugInfo((char *)Heap_0);
  }
}
