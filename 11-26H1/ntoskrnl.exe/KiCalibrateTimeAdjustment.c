/*
 * XREFs of KiCalibrateTimeAdjustment
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HalCalibratePerformanceCounter
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeQueryPerformanceCounter
 *     KeRebaselineInterruptTime
 *     KeRemoveQueueDpc
 *     KiPollFreezeExecution
 *     KiRebaselineProcessorStartCycles
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateSystemTime
 *     RtlWriteAcquireTickLock
 *     RtlWriteReleaseTickLock
 */

void __fastcall KiCalibrateTimeAdjustment(ULONG_PTR Argument)
{
  struct _KPRCB *CurrentPrcb; // r14
  int v3; // eax
  bool v4; // r15
  unsigned __int64 *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rbx
  struct _KPRCB *v8; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int64 v12; // rbx
  __int64 v13; // r12
  bool v14; // al
  _QWORD *v15; // r8
  __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  LARGE_INTEGER v18; // r8
  unsigned __int64 v19; // kr00_8
  __int64 v20; // rax
  __int64 v21; // r10
  __int64 v22; // r8
  unsigned __int64 v23; // [rsp+30h] [rbp-30h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-18h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v3 = *(_DWORD *)(Argument + 4);
  PerformanceFrequency.QuadPart = 0LL;
  if ( CurrentPrcb->Number == v3 )
  {
    v13 = MmWriteableSharedUserData;
    v14 = KeDisableInterrupts();
    v16 = *(_QWORD *)(Argument + 8);
    v4 = v14;
    v17 = v16 + *v15;
    v26[0] = v16;
    v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( *(_BYTE *)Argument )
    {
      LODWORD(v23) = (PerformanceFrequency.QuadPart * __PAIR64__(HIDWORD(v26[0]), v16)) >> 32;
      HIDWORD(v23) = (((unsigned int)v16 * (unsigned __int64)(unsigned int)PerformanceFrequency.HighPart
                     + ((PerformanceFrequency.LowPart * (unsigned __int64)(unsigned int)v16) >> 32)
                     + PerformanceFrequency.LowPart * (unsigned __int64)HIDWORD(v26[0])) >> 32)
                   + PerformanceFrequency.HighPart * HIDWORD(v26[0]);
      v19 = v23;
      LODWORD(v23) = PerformanceFrequency.LowPart * v16;
      *(_DWORD *)(Argument + 20) = v19 / 0x989680;
      HIDWORD(v23) = v19 % 0x989680;
      *(_DWORD *)(Argument + 16) = v23 / 0x989680;
      *(_QWORD *)(Argument + 16) += v18.QuadPart;
    }
    v20 = *(_QWORD *)(Argument + 8);
    KiTickOffset = KeMaximumIncrement - v17 % KeMaximumIncrement;
    *(_QWORD *)(MmWriteableSharedUserData + 944) += v20;
    if ( (SharedUserData.InterruptTimeBias & 0x8000000000000000uLL) != 0LL )
    {
      __fastfail(5u);
    }
    RtlWriteAcquireTickLock((signed __int64 *)(v13 + 832));
    *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(v17);
    *(_QWORD *)(MmWriteableSharedUserData + 8) = v17;
    *(_DWORD *)(MmWriteableSharedUserData + 808) = HIDWORD(v21);
    *(_QWORD *)(MmWriteableSharedUserData + 800) = v21;
    *(_QWORD *)(MmWriteableSharedUserData + 848) = v22;
    KiInterruptTimeErrorAccumulator = 0LL;
    RtlWriteReleaseTickLock((__int64 *)(v13 + 832));
    *(_DWORD *)(Argument + 28) = 0;
    v5 = (_QWORD *)(&SharedUserData + 8);
  }
  else
  {
    v4 = KeDisableInterrupts();
    do
    {
      KiPollFreezeExecution();
    }
    while ( *(_DWORD *)(Argument + 28) );
  }
  if ( KiSerializeTimerExpiration )
  {
    if ( !CurrentPrcb->ClockOwner )
    {
      goto LABEL_9;
    }
    v6 = KiProcessorBlock[0];
  }
  else
  {
    v6 = (__int64)CurrentPrcb;
  }
  if ( v6 != -16768 )
  {
    v12 = *v5;
    KeRemoveQueueDpc(&CurrentPrcb->TimerExpirationDpc);
    KeInsertQueueDpc(&CurrentPrcb->TimerExpirationDpc, (PVOID)((unsigned int)(v12 >> 18) - 256), 0LL);
  }
LABEL_9:
  CurrentPrcb->LastTick = SharedUserData.TickCount.LowPart;
  v7 = *(_QWORD *)(Argument + 8);
  if ( *(_BYTE *)Argument )
  {
    HalCalibratePerformanceCounter((volatile signed __int32 *)(Argument + 24), *(_QWORD *)(Argument + 16));
    KeRebaselineInterruptTime();
    if ( CurrentPrcb->CycleAccumulationInitialized )
    {
      KiRebaselineProcessorStartCycles((__int64)CurrentPrcb);
    }
    if ( (xmmword_140FC1C10 & 0x8000) != 0 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v26[1] = 8LL;
      v26[0] = &PerformanceCounter;
      EtwTraceKernelEvent((__int64)v26, 1u, 0x80008000, 4658, 0x501802u);
    }
  }
  if ( CurrentPrcb->ClockOwner )
  {
    KiUpdateSystemTime(v7, 0LL, 3);
  }
  if ( v4 )
  {
    v8 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v8);
      }
    }
    _enable();
  }
}
