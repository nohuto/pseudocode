/*
 * XREFs of KiUpdateRunTime
 * Callers:
 *     KeClockInterruptNotify
 *     KiUpdateTime
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KeAccumulateTicks
 *     KeDisableInterrupts
 *     KiCheckForPendingQosUpdate
 *     KiCheckPreferredHeteroProcessor
 *     KiComputeThreadQos
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiRequestSoftwareInterrupt
 *     KiSetClockTimer
 *     KiSetDpcRequestFlag
 *     KiShouldScanLocalReadyQueue
 *     KiShouldScanSharedReadyQueue
 *     RtlGetInterruptTimePrecise
 */

unsigned __int64 __fastcall KiUpdateRunTime(
        ULONGLONG InterruptTimePrecise,
        char a2,
        unsigned __int8 a3,
        unsigned int a4)
{
  struct _KPRCB *CurrentPrcb; // rbx
  bool v9; // al
  int LastTick; // r15d
  bool v11; // zf
  unsigned __int8 CurrentIrql; // di
  int v13; // r15d
  __int64 v14; // r14
  __int64 CurrentThread; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v17; // rdx
  ULONGLONG v18; // r11
  __int64 v19; // rcx
  __int64 i; // rdx
  int v21; // edi
  struct _KPRCB *v22; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v24; // di
  char v25; // r14
  unsigned __int8 v26; // di
  __int16 v27; // cx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  bool v30; // al
  __int64 v31; // r8
  int v32; // edx
  bool v33; // r9
  char v34; // [rsp+40h] [rbp-C0h] BYREF
  char v35; // [rsp+41h] [rbp-BFh] BYREF
  int v36; // [rsp+44h] [rbp-BCh] BYREF
  int v37; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int128 v43; // [rsp+74h] [rbp-8Ch]
  struct _EVENT_DATA_DESCRIPTOR v44; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  int *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  __int64 *v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  __int64 *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  int *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  char *v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  char *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  struct _EVENT_DATA_DESCRIPTOR v61; // [rsp+130h] [rbp+30h] BYREF
  int *v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  char *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]

  CurrentPrcb = KeGetCurrentPrcb();
  ++CurrentPrcb->ClockInterrupts;
  ++CurrentPrcb->InterruptLastCount;
  v9 = KeDisableInterrupts();
  LastTick = CurrentPrcb->LastTick;
  if ( v9 )
  {
    v22 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v22->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v28 = *SchedulerAssist;
      do
      {
        v29 = v28;
        v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
      }
      while ( v29 != v28 );
      if ( (v28 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v22);
      }
    }
    _enable();
  }
  KeAccumulateTicks((__int64)CurrentPrcb, LastTick, SharedUserData.TickCount.LowPart, a3, a2, a4);
  v11 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockKeepAlive = 1;
  if ( !v11 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v13 = KeMinimumIncrement;
    v14 = (unsigned int)KeQuantumEndTimerIncrement;
    if ( !KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    if ( (unsigned int)dword_140E06F48 > 5 )
    {
      v39 = InterruptTimePrecise;
      v45 = &v39;
      v46 = 8LL;
      v47 = &v37;
      v37 = 3;
      v48 = 4LL;
      v40 = -v14;
      v50 = 8LL;
      v49 = &v40;
      v41 = v14;
      v51 = &v41;
      p_PerformanceCounter = &PerformanceCounter;
      v55 = &v36;
      v57 = &v35;
      v59 = &v34;
      v52 = 8LL;
      PerformanceCounter.QuadPart = InterruptTimePrecise + v14;
      v54 = 8LL;
      v36 = v13;
      v56 = 4LL;
      v35 = 1;
      v58 = 1LL;
      v34 = 0;
      v60 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06F48,
        (unsigned __int8 *)byte_14004A750,
        0LL,
        0LL,
        0xAu,
        &v44);
    }
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TypeFlags |= 3u;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime = InterruptTimePrecise + v14;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay = v13;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (_KTHREAD *)CurrentThread != CurrentPrcb->IdleThread )
  {
    if ( !KiSchedulerForegroundBoostDecayPolicy
      && (signed int)(CurrentPrcb->NormalPriorityReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
    {
      if ( KiShouldScanSharedReadyQueue((__int64)CurrentPrcb)
        && (CurrentPrcb->SharedReadyQueue->ReadySummary & 0x300) != 0
        || KiShouldScanLocalReadyQueue((__int64)CurrentPrcb) && (CurrentPrcb->ReadySummary & 0x300) != 0 )
      {
        KiSetDpcRequestFlag((unsigned __int16 *)&CurrentPrcb->14652, 64);
        KiRequestSoftwareInterrupt(CurrentPrcb, 2);
      }
      else
      {
        CurrentPrcb->NormalPriorityReadyScanTick = SharedUserData.TickCount.LowPart
                                                 + KiNormalPriorityBoostScanLatencyTicks;
      }
    }
    result = *(_QWORD *)(CurrentThread + 72);
    if ( result >= *(_QWORD *)(CurrentThread + 32) )
    {
      goto LABEL_30;
    }
    v21 = *(unsigned __int8 *)(CurrentThread + 516);
    result = KiComputeThreadQos(CurrentThread);
    if ( v21 != (_DWORD)result )
    {
      goto LABEL_30;
    }
    result = KiCheckPreferredHeteroProcessor(CurrentThread, (__int64)CurrentPrcb, 1);
    if ( (_DWORD)result )
    {
      goto LABEL_30;
    }
    KiCheckForPendingQosUpdate(CurrentThread);
  }
  result = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v17 = CurrentPrcb->GenerationTarget * KeMaximumIncrement;
  v18 = result;
  if ( SharedUserData.TickCountQuad > CurrentPrcb->GenerationTarget )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v24 = KeGetCurrentIrql();
      if ( v24 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = 15;
        KiRaiseIrqlProcessIrqlFlags(v24, v17);
      }
      CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E06F48 > 5 )
      {
        v36 = 4;
        v62 = &v36;
        v63 = 4LL;
        v64 = &v34;
        v34 = 0;
        v65 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F48,
          (unsigned __int8 *)byte_14004A7D8,
          0LL,
          0LL,
          4u,
          &v61);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
      }
      result = v24;
      __writecr8(v24);
    }
LABEL_30:
    CurrentPrcb->QuantumEnd = 1;
    if ( CurrentPrcb->NestingLevel )
    {
      CurrentPrcb->InterruptRequest = 1;
    }
    else
    {
      v43 = 0LL;
      if ( (KiTrapFeatures & 0x10) != 0 )
      {
        v30 = HalpDisableInterrupts();
        v32 = *(_DWORD *)(v31 + 168);
        v33 = v30;
        *(_DWORD *)(v31 + 168) = v32 | 4;
        if ( !v32 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v33 )
        {
          _enable();
        }
      }
      v42 = 5;
      return HalpInterruptSendIpi((__int64)&v42, 0x2Fu);
    }
    return result;
  }
  if ( result > v17 && KiClockTimerPerCpuTickScheduling )
  {
    v25 = CurrentPrcb->GroupSchedulingOverQuota == 0;
    v26 = KeGetCurrentIrql();
    if ( v26 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v17) = 15;
      KiRaiseIrqlProcessIrqlFlags(v26, v17);
    }
    KiSetClockTimer((__int64)CurrentPrcb, v18, -(__int64)KeMaximumIncrement, KeMinimumIncrement, 4, v25, 0);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
    }
    result = v26;
    __writecr8(v26);
  }
  v19 = *(_QWORD *)(CurrentThread + 104);
  if ( v19 )
  {
    for ( i = v19 + CurrentPrcb->ScbOffset; i; i = *(_QWORD *)(i + 440) )
    {
      v27 = *(_WORD *)(i + 128);
      if ( (v27 & 4) != 0 )
      {
        result = *(_QWORD *)(i + 24);
        if ( *(_QWORD *)i >= result )
        {
          goto LABEL_30;
        }
      }
      else if ( (v27 & 0x20) == 0 )
      {
        result = *(_QWORD *)(i + 8);
        if ( *(_QWORD *)i > result )
        {
          goto LABEL_30;
        }
      }
      if ( (v27 & 0x12) == 0 )
      {
        result = *(_QWORD *)(i - CurrentPrcb->ScbOffset + 48);
        if ( (__int64)result <= 0 )
        {
          goto LABEL_30;
        }
        if ( *(char *)(i + 128) < 0 )
        {
          result = *(_QWORD *)(i + 16);
          if ( *(_QWORD *)i >= result )
          {
            goto LABEL_30;
          }
        }
      }
    }
  }
  if ( (signed int)(CurrentPrcb->ReadyScanTick - SharedUserData.TickCount.LowPart) < 0 )
  {
    result = KiShouldScanSharedReadyQueue((__int64)CurrentPrcb);
    if ( !(_DWORD)result
      || (result = (unsigned __int64)CurrentPrcb->SharedReadyQueue, (*(_DWORD *)(result + 8) & 0x7FFE) == 0) )
    {
      if ( (CurrentPrcb->ReadySummary & 0x7FFE) == 0 )
      {
        result = SharedUserData.TickCount.LowPart + 75;
        CurrentPrcb->ReadyScanTick = result;
      }
    }
  }
  return result;
}
