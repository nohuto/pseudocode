/*
 * XREFs of RtlInitializeResource
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtCreateSemaphore
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitializeCriticalSectionEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpFreeDebugInfo
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     ZwAllocateVirtualMemory
 */

void RtlInitializeResource(PRTL_RESOURCE Resource)
{
  _QWORD *v2; // r15
  _RTL_CRITICAL_SECTION_DEBUG *Heap_0; // rdi
  void *ProcessHeap; // rcx
  PRTL_SRWLOCK v5; // rsi
  __int64 v6; // rbp
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r12
  _QWORD *SchedulerSharedDataSlot; // rcx
  unsigned int i; // eax
  _QWORD *v18; // rcx
  __int64 j; // rax
  char *Value; // rcx
  unsigned __int64 v21; // rbp
  int v22; // esi
  HANDLE v23; // [rsp+30h] [rbp-48h] BYREF
  PVOID BaseAddress; // [rsp+88h] [rbp+10h] BYREF
  HANDLE SemaphoreHandle; // [rsp+90h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0LL;
  v23 = 0LL;
  SemaphoreHandle = 0LL;
  Heap_0 = (_RTL_CRITICAL_SECTION_DEBUG *)RtlpInterlockedPopEntrySList(&RtlCriticalSectionDebugSList);
  if ( !Heap_0 )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    if ( !ProcessHeap || (Heap_0 = (_RTL_CRITICAL_SECTION_DEBUG *)RtlAllocateHeap_0(ProcessHeap, 0, 0x30uLL)) == 0LL )
    {
      RtlRaiseStatus(STATUS_NO_MEMORY);
    }
  }
  Heap_0->ContentionCount = 0;
  v5 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    LODWORD(v6) = 0;
    goto LABEL_7;
  }
  v8 = RtlStdLogStackTrace((__int64)RtlpStackTraceDatabase, 1);
  v9 = v8;
  if ( !v8 )
  {
    LODWORD(v6) = 0;
    goto LABEL_7;
  }
  v10 = *(unsigned __int16 *)(v8 + 14);
  v11 = 0;
  v12 = 0;
  if ( (_WORD)v10 )
  {
    do
    {
      v13 = v12++;
      v11 += *(_DWORD *)(v9 + 8 * v13 + 16);
    }
    while ( v12 < v10 );
  }
  v14 = v11 % *(_DWORD *)&v5[90].0;
  v15 = 2LL * (unsigned int)v14;
  if ( !byte_1801C8928 )
  {
    v14 = (__int64)&v5[v15 + 92];
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = v14;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&v5[v15 + 92], v14);
    }
  }
  if ( !*(_DWORD *)(v9 + 10) )
  {
    BaseAddress = 0LL;
    RegionSize = 0LL;
    if ( !byte_1801C8928 )
    {
      v18 = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v18 )
      {
        for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
        {
          if ( !v18[j] )
          {
            v18[j] = v5;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v5, v14);
      }
    }
    Value = (char *)v5[19].Value;
    v21 = v5[21].Value - 8;
    BaseAddress = Value;
    if ( v5[16].0 )
    {
      if ( v21 < v5[20].Value )
      {
LABEL_30:
        if ( !byte_1801C8928 )
        {
          RtlReleaseSRWLockExclusive(v5);
        }
        if ( v2 )
        {
          *v2 = v9;
          v6 = (__int64)(v5[23].Value - (_QWORD)v2) >> 3;
          *(_WORD *)(v9 + 12) = v6;
          *(_WORD *)(v9 + 10) = WORD1(v6);
        }
        else
        {
          LODWORD(v6) = 0;
        }
        goto LABEL_41;
      }
    }
    else if ( v21 < (unsigned __int64)Value )
    {
      RegionSize = 4096LL;
      if ( (unsigned __int64)(Value - 4096) <= v5[18].Value )
      {
        goto LABEL_30;
      }
      BaseAddress = Value - 4096;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
      {
        goto LABEL_30;
      }
      v5[19].Value = (unsigned __int64)BaseAddress;
    }
    ++HIDWORD(v5[22].Ptr);
    v2 = (_QWORD *)v21;
    v5[21].Value = v21;
    goto LABEL_30;
  }
  LODWORD(v6) = *(unsigned __int16 *)(v9 + 12) | (*(unsigned __int16 *)(v9 + 10) << 16);
LABEL_41:
  if ( !byte_1801C8928 )
  {
    RtlReleaseSRWLockExclusive(&v5[v15 + 92]);
  }
  if ( !(_DWORD)v6 )
  {
    RtlStdReleaseStackTrace((__int64)v5, v9);
  }
LABEL_7:
  Heap_0->CreatorBackTraceIndex = v6;
  Heap_0->CreatorBackTraceIndexHigh = WORD1(v6);
  v7 = NtCreateSemaphore(&SemaphoreHandle, 0x100003u, 0LL, 0, 0x7FFFFFFF);
  if ( v7 < 0 )
  {
    if ( LOWORD(RtlCriticalSectionDebugSList.Alignment) < 0xAu
      || &RtlpStaticDebugInfo <= (_UNKNOWN *)Heap_0 && Heap_0 < (_RTL_CRITICAL_SECTION_DEBUG *)&RtlpForceCSToUseEvents )
    {
      RtlpInterlockedPushEntrySList((__int128 *)&RtlCriticalSectionDebugSList, Heap_0);
    }
    else
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
    }
    RtlRaiseStatus(v7);
  }
  v22 = NtCreateSemaphore(&v23, 0x100003u, 0LL, 0, 0x7FFFFFFF);
  if ( v22 < 0 )
  {
    NtClose(SemaphoreHandle);
    RtlpFreeDebugInfo((char *)Heap_0);
    RtlRaiseStatus(v22);
  }
  Resource->SharedSemaphore = SemaphoreHandle;
  Resource->ExclusiveSemaphore = v23;
  Resource->NumberOfWaitingShared = 0;
  *(_QWORD *)&Resource->NumberOfWaitingExclusive = 0LL;
  Resource->ExclusiveOwnerThread = 0LL;
  Resource->Flags = 0;
  Resource->DebugInfo = Heap_0;
  RtlInitializeCriticalSectionEx(&Resource->CriticalSection, 0, 0x8000000u);
  RtlpAddDebugInfoToCriticalSection((__int64)Resource);
  if ( Resource->CriticalSection.DebugInfo != (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
  {
    Resource->CriticalSection.DebugInfo->Type = 1;
  }
}
