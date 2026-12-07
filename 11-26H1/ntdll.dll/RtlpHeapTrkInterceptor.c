/*
 * XREFs of RtlpHeapTrkInterceptor
 * Callers:
 *     RtlpCallInterceptRoutine
 * Callees:
 *     NtQueryPerformanceCounter
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentProcessorNumberEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkHash
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHeapTrkInterceptor(HANDLE a1, unsigned __int64 a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  unsigned __int64 v9; // rdi
  unsigned __int8 Number; // dl
  signed __int32 v11; // eax
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // r14
  volatile signed __int64 *v19; // rcx
  _QWORD *SchedulerSharedDataSlot; // r8
  unsigned int i; // eax
  _QWORD **v22; // rcx
  _QWORD *j; // rbx
  _QWORD *Heap_0; // r14
  __int64 v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  PVOID **v32; // rcx
  LARGE_INTEGER v33; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-20h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+50h] [rbp+8h] BYREF

  ProcessorNumber = 0;
  if ( a1 == HeapHandle || dword_1801C4844 == 1 )
  {
    return 0LL;
  }
  v4 = a3 - 2;
  if ( !v4 )
  {
LABEL_10:
    if ( a2 )
    {
      v9 = (a2 >> 3) | 0xE000000000000000uLL;
      if ( dword_1801C4298 == 1 )
      {
        RtlpHeapTrkTrackAdd((__int64)a1, v9);
      }
      else if ( dword_1801C4298 == 2 )
      {
        RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
        Number = ProcessorNumber.Number;
        if ( ProcessorNumber.Number >= (unsigned int)dword_1801C4800 )
        {
          Number = 0;
        }
        ProcessorNumber.Number = Number;
        v11 = **(_DWORD **)(qword_1801C4848 + 8LL * Number);
        v12 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( (unsigned int)(v12 - v11) >= 0x3E8
          && v11 == _InterlockedCompareExchange(*(volatile signed __int32 **)(qword_1801C4848 + 8LL * Number), v12, v11) )
        {
          _InterlockedExchange64(
            (volatile __int64 *)(*(_QWORD *)(qword_1801C4848 + 8LL * Number) + 8LL),
            PerformanceFrequency.QuadPart / 100);
        }
        v13 = *(_QWORD *)(qword_1801C4848 + 8LL * ProcessorNumber.Number);
        if ( *(__int64 *)(v13 + 8) > 0 )
        {
          PerformanceCounter.QuadPart = 0LL;
          v33.QuadPart = 0LL;
          NtQueryPerformanceCounter(&PerformanceCounter, 0LL);
          Heap_0 = RtlAllocateHeap_0(HeapHandle, 0, 0x28uLL);
          if ( Heap_0 )
          {
            v25 = (unsigned int)RtlpHeapTrkHash(v9);
            Heap_0[2] = a1;
            Heap_0[3] = v9;
            v26 = RtlpHeapTrkTrackStack();
            Heap_0[4] = v26;
            if ( v26 )
            {
              v27 = v25 & 0xF;
              RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C47E8 + 8 * v27));
              v28 = 16 * v25 + qword_1801C4288;
              v29 = *(_QWORD *)v28;
              if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
              {
                goto LABEL_38;
              }
              *Heap_0 = v29;
              Heap_0[1] = v28;
              *(_QWORD *)(v29 + 8) = Heap_0;
              *(_QWORD *)v28 = Heap_0;
              RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C47E8 + 8 * v27));
            }
            else
            {
              RtlFreeHeap_0(HeapHandle, 0, Heap_0);
            }
          }
          NtQueryPerformanceCounter(&v33, 0LL);
          v33.QuadPart -= PerformanceCounter.QuadPart;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(qword_1801C4848 + 8LL * ProcessorNumber.Number) + 8LL),
            ~v33.QuadPart);
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(qword_1801C4848 + 8LL * ProcessorNumber.Number)
                                                            + 16LL));
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v13 + 24));
        }
      }
    }
    return 0LL;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 2 )
        {
          RtlpHeapTrkTrackRemoveHeap(a1);
        }
        return 0LL;
      }
      goto LABEL_10;
    }
  }
  if ( a2 )
  {
    v14 = (a2 >> 3) | 0xE000000000000000uLL;
    v15 = RtlpHeapTrkHash(v14);
    v17 = v15;
    v18 = 8LL * (v15 & 0xF);
    v19 = *(volatile signed __int64 **)(v18 + qword_1801C47E8);
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v16 = i;
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = v19;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended(v19, v16);
    }
    v22 = (_QWORD **)(16 * v17 + qword_1801C4288);
    for ( j = *v22; ; j = (_QWORD *)*j )
    {
      if ( j == v22 )
      {
        RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v18 + qword_1801C47E8));
        return 0LL;
      }
      if ( j[3] == v14 && (HANDLE)j[2] == a1 )
      {
        break;
      }
    }
    v30 = (_QWORD *)*j;
    if ( *(_QWORD **)(*j + 8LL) != j || (v31 = (_QWORD *)j[1], (_QWORD *)*v31 != j) )
    {
LABEL_38:
      __fastfail(3u);
    }
    *v31 = v30;
    v30[1] = v31;
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v18 + qword_1801C47E8));
    v32 = (PVOID **)j[4];
    if ( v32 )
    {
      RtlpHeapTrkDereferenceStack(v32);
      j[4] = 0LL;
    }
    RtlFreeHeap_0(HeapHandle, 0, j);
  }
  return 0LL;
}
