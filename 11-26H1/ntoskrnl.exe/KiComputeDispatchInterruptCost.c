/*
 * XREFs of KiComputeDispatchInterruptCost
 * Callers:
 *     KeInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeWaitForMultipleObjects
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 KiComputeDispatchInterruptCost()
{
  ULONG v0; // r15d
  unsigned int v1; // ebx
  unsigned int v2; // ebx
  _QWORD *Pool2; // rsi
  unsigned int i; // r8d
  __int64 v5; // rax
  char *v6; // rdx
  char *v7; // rax
  PVOID *v8; // r14
  struct _KWAIT_BLOCK *WaitBlockArray; // rbp
  unsigned int v10; // r13d
  int v11; // r12d
  bool v12; // al
  unsigned int v13; // edi
  __int64 v14; // rax
  ULONG_PTR v15; // r13
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int64 v20; // r8
  ULONG v21; // edx
  __int64 v22; // rax
  bool v24; // [rsp+40h] [rbp-88h]
  unsigned int v25; // [rsp+44h] [rbp-84h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp-80h] BYREF
  __int128 v27; // [rsp+50h] [rbp-78h] BYREF
  __int128 v28; // [rsp+60h] [rbp-68h] BYREF

  v0 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v28 = 0LL;
  if ( (_DWORD)KeNumberProcessors_0 == 1 )
  {
    return 0;
  }
  if ( HviIsAnyHypervisorPresent() )
  {
    v27 = 0LL;
    HviGetHypervisorFeatures(&v27);
    if ( (v27 & 0x100000000000LL) == 0 )
    {
      return 0;
    }
    HviGetEnlightenmentInformation(&v28);
    if ( (v28 & 0x1000) != 0 )
    {
      return 0;
    }
  }
  v2 = 16;
  if ( (unsigned int)KeNumberProcessors_0 < 0x10 )
  {
    v2 = KeNumberProcessors_0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 104LL * v2, 'cidK');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  for ( i = 0; i < v2; *((_QWORD *)v6 + 2) = 0LL )
  {
    v5 = i++;
    v6 = (char *)&Pool2[13 * v5];
    *((_WORD *)v6 + 40) = 1;
    v6[82] = 6;
    v7 = (char *)&Pool2[13 * v5 + 11];
    *((_DWORD *)v6 + 21) = 0;
    *((_QWORD *)v6 + 12) = v7;
    *((_QWORD *)v6 + 11) = v7;
    *((_QWORD *)v6 + 3) = KiComputeDispatchInterruptCostDpcRoutine;
    *(_DWORD *)v6 = 531;
    *((_QWORD *)v6 + 4) = v6;
    *((_QWORD *)v6 + 7) = 0LL;
  }
  v8 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v2, 'cidK');
  if ( v8 )
  {
    WaitBlockArray = (struct _KWAIT_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 48LL * v2, 'cidK');
    if ( WaitBlockArray )
    {
      *(_QWORD *)&v27 = 0LL;
      v10 = 0;
      v25 = 0;
      KeQueryPerformanceCounter(&PerformanceFrequency);
      v11 = 5;
      do
      {
        v12 = KeDisableInterrupts();
        v13 = 0;
        v24 = v12;
        if ( v2 )
        {
          do
          {
            if ( v13 != KeGetPcr()->Prcb.Number )
            {
              v14 = 13LL * v0;
              v15 = (ULONG_PTR)&Pool2[v14];
              v8[v0] = &Pool2[v14 + 10];
              if ( !Pool2[v14 + 7] )
              {
                *(_WORD *)(v15 + 2) = v13 + 2048;
              }
              *(LARGE_INTEGER *)(v15 + 64) = KeQueryPerformanceCounter(0LL);
              KiInsertQueueDpc(v15, 0LL, 0LL, 0LL, 0);
              ++v0;
            }
            ++v13;
          }
          while ( v13 < v2 );
          v12 = v24;
          v10 = v25;
        }
        if ( v12 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v18 = *SchedulerAssist;
            do
            {
              v19 = v18;
              v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
            }
            while ( v19 != v18 );
            if ( (v18 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
        }
        KeWaitForMultipleObjects(v0, v8, WaitAll, Executive, 0, 0, 0LL, WaitBlockArray);
        v20 = v27;
        v21 = 0;
        if ( v0 )
        {
          do
          {
            v22 = v21++;
            v20 += Pool2[13 * v22 + 9] - Pool2[13 * v22 + 8];
          }
          while ( v21 < v0 );
          v10 += v0;
          *(_QWORD *)&v27 = v20;
          v25 = v10;
        }
        v0 = 0;
        --v11;
      }
      while ( v11 );
      v1 = 0;
      KiDispatchInterruptCost = 1000000
                              * v20
                              * (unsigned __int64)KeGetCurrentPrcb()->MHz
                              / PerformanceFrequency.QuadPart
                              / v10;
      goto LABEL_36;
    }
  }
  else
  {
    WaitBlockArray = 0LL;
  }
  v1 = -1073741801;
LABEL_36:
  ExFreePoolWithTag(Pool2, 0);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( WaitBlockArray )
  {
    ExFreePoolWithTag(WaitBlockArray, 0);
  }
  return v1;
}
