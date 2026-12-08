/*
 * XREFs of KiUpdateTime
 * Callers:
 *     KeClockInterruptNotify
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlNotifyLongSpinWait
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeNewSystemTime
 *     KiForwardTick
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     KiUpdateRunTime
 *     memset_0
 *     PoExecuteIdleCheck
 *     PpmExecutePeriodicPerfCheck
 *     RtlGetInterruptTimePrecise
 *     RtlOrAffinityEx
 *     RtlWriteAcquireTickLock
 *     RtlWriteTryAcquireTickLock
 */

unsigned __int64 __fastcall KiUpdateTime(char a1, unsigned __int8 a2, unsigned int a3)
{
  __int64 *v3; // rsi
  signed __int64 *v4; // rdi
  signed __int64 i; // rbx
  unsigned __int128 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  LARGE_INTEGER v10; // rax
  unsigned __int64 v11; // r10
  __int64 v12; // r11
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  volatile unsigned __int64 TickCountQuad; // r13
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned int v20; // ebx
  char v21; // r12
  unsigned __int8 CurrentIrql; // di
  __int64 v23; // r14
  unsigned int v24; // r15d
  ULONGLONG InterruptTimePrecise; // rcx
  LARGE_INTEGER v26; // rbx
  __int64 v27; // rcx
  char v28; // al
  char v29; // di
  unsigned int v30; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  bool v34; // zf
  __int64 v35; // r9
  int v36; // ett
  unsigned __int64 v37; // rdx
  bool v38; // [rsp+30h] [rbp-D0h] BYREF
  char v39; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int8 v40; // [rsp+32h] [rbp-CEh]
  char v41; // [rsp+33h] [rbp-CDh]
  _KSCHEDULING_GROUP_POLICY v42; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-B8h]
  int v45[2]; // [rsp+50h] [rbp-B0h]
  ULONGLONG v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG v48; // [rsp+68h] [rbp-98h] BYREF
  struct _KAFFINITY_EX v49; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v50; // [rsp+180h] [rbp+80h] BYREF
  ULONGLONG *v51; // [rsp+1A0h] [rbp+A0h]
  __int64 v52; // [rsp+1A8h] [rbp+A8h]
  _KSCHEDULING_GROUP_POLICY *v53; // [rsp+1B0h] [rbp+B0h]
  __int64 v54; // [rsp+1B8h] [rbp+B8h]
  __int64 *v55; // [rsp+1C0h] [rbp+C0h]
  __int64 v56; // [rsp+1C8h] [rbp+C8h]
  ULONGLONG *v57; // [rsp+1D0h] [rbp+D0h]
  __int64 v58; // [rsp+1D8h] [rbp+D8h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+1E0h] [rbp+E0h]
  __int64 v60; // [rsp+1E8h] [rbp+E8h]
  $ADBC6B05B3CF38135576F64B660883CE *v61; // [rsp+1F0h] [rbp+F0h]
  __int64 v62; // [rsp+1F8h] [rbp+F8h]
  bool *v63; // [rsp+200h] [rbp+100h]
  __int64 v64; // [rsp+208h] [rbp+108h]
  char *v65; // [rsp+210h] [rbp+110h]
  __int64 v66; // [rsp+218h] [rbp+118h]

  v44 = a3;
  v40 = a2;
  v41 = a1;
  memset_0(&v49, 0, sizeof(v49));
  *(_QWORD *)v45 = KeGetCurrentPrcb();
  v3 = &KiInterruptTimeErrorAccumulator;
  v38 = KeDisableInterrupts();
  v4 = (signed __int64 *)(MmWriteableSharedUserData + 832);
  v42.Value = 0;
  if ( KiTimeUpdateTryAcquireTickLock )
  {
    v3 = 0LL;
  }
  do
  {
    for ( i = *v4; (*v4 & 1) != 0; i = *v4 )
    {
      _mm_pause();
    }
    *(LARGE_INTEGER *)&v6 = KeQueryPerformanceCounter(0LL);
    DWORD2(v6) = v6;
    v7 = 0LL;
    if ( (unsigned __int64)v6 > SharedUserData.BaselineInterruptTimeQpc )
    {
      v8 = v6 - SharedUserData.BaselineInterruptTimeQpc;
      PerformanceCounter.QuadPart = 0LL;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v8 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v6 = v8 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v7 = *((_QWORD *)&v6 + 1);
      if ( v3 )
      {
        *v3 += v6;
        if ( *v3 < (unsigned __int64)v6 )
        {
          v7 = *((_QWORD *)&v6 + 1) + 1LL;
        }
      }
    }
    v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v7;
  }
  while ( *v4 != i );
  if ( v7 <= KiTimeUpdateTolerance )
  {
    v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    TickCountQuad = SharedUserData.TickCountQuad;
  }
  else
  {
    if ( KiTimeUpdateTryAcquireTickLock )
    {
      while ( !RtlWriteTryAcquireTickLock(v4) )
      {
        while ( (*v4 & 1) != 0 )
        {
          KeYieldProcessorEx(&v42);
        }
        v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v9 )
        {
          TickCountQuad = SharedUserData.TickCountQuad;
          goto LABEL_21;
        }
      }
    }
    else
    {
      RtlWriteAcquireTickLock(v4);
    }
    v10 = KeQueryPerformanceCounter(0LL);
    v6 = (unsigned __int64)KiComputeNewSystemTime(v10.QuadPart);
    v12 = v6;
    if ( v11 > SharedUserData.BaselineInterruptTimeQpc )
    {
      v13 = v11 - SharedUserData.BaselineInterruptTimeQpc;
      PerformanceCounter.QuadPart = 0LL;
      if ( SharedUserData.QpcInterruptTimeIncrementShift )
      {
        v13 <<= SharedUserData.QpcInterruptTimeIncrementShift;
      }
      v6 = v13 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      KiInterruptTimeErrorAccumulator += v6;
      if ( KiInterruptTimeErrorAccumulator < (unsigned __int64)v6 )
      {
        ++*((_QWORD *)&v6 + 1);
      }
    }
    v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + *((_QWORD *)&v6 + 1);
    *(_DWORD *)(MmWriteableSharedUserData + 28) = HIDWORD(v12);
    *(_QWORD *)(MmWriteableSharedUserData + 20) = v12;
    *(_DWORD *)(MmWriteableSharedUserData + 16) = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                 + *((_QWORD *)&v6 + 1)) >> 32;
    *(_QWORD *)(MmWriteableSharedUserData + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + *((_QWORD *)&v6 + 1);
    *(_QWORD *)(MmWriteableSharedUserData + 840) = v11;
    *(_QWORD *)(MmWriteableSharedUserData + 848) = v11;
    TickCountQuad = SharedUserData.TickCountQuad;
    v16 = (unsigned int)KiTickOffset - *((_QWORD *)&v6 + 1);
    if ( v16 <= 0 )
    {
      v35 = KeMaximumIncrement + v16;
      if ( v35 <= 0 )
      {
        v37 = (unsigned __int64)(((unsigned __int64)-v35
                                * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
        v17 = v35 + (v37 + 1) * KeMaximumIncrement;
        *((_QWORD *)&v6 + 1) = v37 + 2;
      }
      else
      {
        *((_QWORD *)&v6 + 1) = 1LL;
        v17 = KeMaximumIncrement + v16;
      }
      TickCountQuad = *((_QWORD *)&v6 + 1) + SharedUserData.TickCountQuad;
      *(_DWORD *)(MmWriteableSharedUserData + 808) = (*((_QWORD *)&v6 + 1) + SharedUserData.TickCountQuad) >> 32;
      *(_QWORD *)(MmWriteableSharedUserData + 800) = *((_QWORD *)&v6 + 1) + SharedUserData.TickCountQuad;
    }
    else
    {
      v17 = KiTickOffset - DWORD2(v6);
    }
    v18 = *v4 + 1;
    KiTickOffset = v17;
    *v4 = v18;
  }
LABEL_21:
  v19 = *(_QWORD *)v45;
  v20 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      if ( (++v20 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v20);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( KiForceIdleLock );
  }
  if ( KiForceIdleStartTime && v14 >= KiForceIdleStartTime && KiForceIdleState == 2 )
  {
    KiSetForceIdleState(1);
    if ( !KiForceIdleStartDpc.DpcData )
    {
      KiForceIdleStartDpc.Number = *(_DWORD *)(v19 + 36) + 2048;
    }
    KiInsertQueueDpc((ULONG_PTR)&KiForceIdleStartDpc, 0LL, 0LL, 0LL, 0);
  }
  if ( KiForceIdleState == 1 || (v21 = 0, KiForceIdleState == 3) )
  {
    v21 = 1;
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  if ( v38 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(v6) = *SchedulerAssist;
      do
      {
        DWORD2(v6) = v6 & 0xFFDFFFFF;
        v36 = v6;
        LODWORD(v6) = _InterlockedCompareExchange(SchedulerAssist, v6 & 0xFFDFFFFF, v6);
      }
      while ( v36 != (_DWORD)v6 );
      if ( (v6 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( KeMinimumIncrement - 1 + (int)v14 - (int)KiLastNonHrTimerExpiration >= (unsigned int)KeNonHrTimeIncrement )
  {
    KiLastNonHrTimerExpiration = v14;
  }
  if ( KeMinimumIncrement - 1 + (int)v14 - (int)KiLastPseudoHrTimerExpiration >= (unsigned int)KePseudoHrTimeIncrement )
  {
    KiLastPseudoHrTimerExpiration = v14;
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      BYTE8(v6) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, SDWORD2(v6));
    }
    v23 = KiLastPseudoHrTimerExpiration + (unsigned int)KePseudoHrTimeIncrement;
    v24 = KeMinimumIncrement;
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = v14;
    }
    else
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    v26.QuadPart = InterruptTimePrecise - v23;
    if ( v23 > 0 )
    {
      v26.QuadPart = v23;
    }
    if ( (unsigned int)dword_140E06F48 > 5 )
    {
      v46 = InterruptTimePrecise;
      v42.Value = 1;
      v51 = &v46;
      v64 = 1LL;
      v53 = &v42;
      v66 = 1LL;
      v55 = &v47;
      v52 = 8LL;
      v54 = 4LL;
      v48 = v26.QuadPart - InterruptTimePrecise;
      v47 = v23;
      v57 = &v48;
      p_PerformanceCounter = &PerformanceCounter;
      v61 = &v42.4;
      v63 = &v38;
      v65 = &v39;
      v56 = 8LL;
      v58 = 8LL;
      PerformanceCounter = v26;
      v60 = 8LL;
      v42.AllFlags = v24;
      v62 = 4LL;
      v38 = 0;
      v39 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06F48,
        (unsigned __int8 *)byte_14004A750,
        0LL,
        0LL,
        0xAu,
        &v50);
    }
    v27 = *(_QWORD *)v45;
    v28 = *(_BYTE *)(*(_QWORD *)v45 + 38516LL);
    *(LARGE_INTEGER *)(*(_QWORD *)v45 + 38504LL) = v26;
    *(_DWORD *)(v27 + 38512) = v24;
    *(_BYTE *)(v27 + 38516) = v28 & 0xFC | 1;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v19 = *(_QWORD *)v45;
  }
  if ( TickCountQuad > KiBalanceSetManagerLastCheckTick )
  {
    v34 = KiBalanceSetManagerCount == 1;
    KiBalanceSetManagerLastCheckTick = TickCountQuad;
    --KiBalanceSetManagerCount;
    if ( v34 )
    {
      KiBalanceSetManagerCount = KiBalanceSetManagerPeriod;
      KiInsertQueueDpc((ULONG_PTR)&KiBalanceSetManagerPeriodicDpc, 0LL, 0LL, 0LL, 0);
    }
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    PoExecuteIdleCheck(v14);
  }
  if ( !v21 && !PpmCheckTimerImplementation )
  {
    PpmExecutePeriodicPerfCheck();
  }
  if ( KiGroupSchedulingEnabled && TickCountQuad > KiGenerationEndTick )
  {
    v29 = 1;
    KiGenerationEndTick += (unsigned int)KiGenerationTicks;
  }
  else
  {
    v29 = 0;
  }
  v30 = KeNumberProcessors_0;
  if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiClockTimerPerCpuTickScheduling )
  {
    *(_QWORD *)&v49.Count = 2097153LL;
    memset_0(&v49.8, 0, sizeof(v49.8));
    KiForwardTick(v19, v30, v14 >> 18, v29, &v49);
    RtlOrAffinityEx((struct _KAFFINITY_EX *)KiClockCheckPending, &v49, (struct _KAFFINITY_EX *)KiClockCheckPending);
  }
  return KiUpdateRunTime(v14, v41, v40, v44);
}
