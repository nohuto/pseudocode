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
  __int64 v11; // rdx
  __int64 v12; // r8
  bool v13; // zf
  unsigned __int8 CurrentIrql; // di
  int v15; // r15d
  __int64 v16; // r14
  __int64 CurrentThread; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v19; // rdx
  ULONGLONG v20; // r11
  __int64 v21; // rcx
  __int64 i; // rdx
  int v23; // edi
  struct _KPRCB *v24; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v26; // di
  char v27; // r14
  unsigned __int8 v28; // di
  __int16 v29; // cx
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  bool v32; // al
  __int64 v33; // r8
  int v34; // edx
  bool v35; // r9
  char v36; // [rsp+40h] [rbp-C0h] BYREF
  char v37; // [rsp+41h] [rbp-BFh] BYREF
  int v38; // [rsp+44h] [rbp-BCh] BYREF
  int v39; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+70h] [rbp-90h] BYREF
  __int128 v45; // [rsp+74h] [rbp-8Ch]
  struct _EVENT_DATA_DESCRIPTOR v46; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG *v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h]
  int *v49; // [rsp+C0h] [rbp-40h]
  __int64 v50; // [rsp+C8h] [rbp-38h]
  __int64 *v51; // [rsp+D0h] [rbp-30h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int64 *v53; // [rsp+E0h] [rbp-20h]
  __int64 v54; // [rsp+E8h] [rbp-18h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  char *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  char *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  struct _EVENT_DATA_DESCRIPTOR v63; // [rsp+130h] [rbp+30h] BYREF
  int *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  char *v66; // [rsp+160h] [rbp+60h]
  __int64 v67; // [rsp+168h] [rbp+68h]

  CurrentPrcb = KeGetCurrentPrcb();
  ++CurrentPrcb->ClockInterrupts;
  ++CurrentPrcb->InterruptLastCount;
  v9 = KeDisableInterrupts();
  LastTick = CurrentPrcb->LastTick;
  if ( v9 )
  {
    v24 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v24->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v30 = *SchedulerAssist;
      do
      {
        v31 = v30;
        v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
      }
      while ( v31 != v30 );
      if ( (v30 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v24);
      }
    }
    _enable();
  }
  KeAccumulateTicks((__int64)CurrentPrcb, LastTick, SharedUserData.TickCount.LowPart, a3, a2, a4);
  v13 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockKeepAlive = 1;
  if ( !v13 )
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
    v15 = KeMinimumIncrement;
    v16 = (unsigned int)KeQuantumEndTimerIncrement;
    if ( !KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    if ( (unsigned int)dword_140E06F48 > 5 )
    {
      v41 = InterruptTimePrecise;
      v47 = &v41;
      v48 = 8LL;
      v49 = &v39;
      v39 = 3;
      v50 = 4LL;
      v42 = -v16;
      v52 = 8LL;
      v51 = &v42;
      v43 = v16;
      v53 = &v43;
      p_PerformanceCounter = &PerformanceCounter;
      v57 = &v38;
      v59 = &v37;
      v61 = &v36;
      v54 = 8LL;
      PerformanceCounter.QuadPart = InterruptTimePrecise + v16;
      v56 = 8LL;
      v38 = v15;
      v58 = 4LL;
      v37 = 1;
      v60 = 1LL;
      v36 = 0;
      v62 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06F48,
        (unsigned __int8 *)byte_14004A750,
        0LL,
        0LL,
        0xAu,
        &v46);
    }
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TypeFlags |= 3u;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime = InterruptTimePrecise + v16;
    CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay = v15;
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
    v23 = *(unsigned __int8 *)(CurrentThread + 516);
    result = KiComputeThreadQos(CurrentThread, v11, v12);
    if ( v23 != (_DWORD)result )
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
  v19 = CurrentPrcb->GenerationTarget * KeMaximumIncrement;
  v20 = result;
  if ( SharedUserData.TickCountQuad > CurrentPrcb->GenerationTarget )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v26 = KeGetCurrentIrql();
      if ( v26 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v19) = 15;
        KiRaiseIrqlProcessIrqlFlags(v26, v19);
      }
      CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E06F48 > 5 )
      {
        v38 = 4;
        v64 = &v38;
        v65 = 4LL;
        v66 = &v36;
        v36 = 0;
        v67 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F48,
          (unsigned __int8 *)byte_14004A7D8,
          0LL,
          0LL,
          4u,
          &v63);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
      }
      result = v26;
      __writecr8(v26);
    }
LABEL_30:
    CurrentPrcb->QuantumEnd = 1;
    if ( CurrentPrcb->NestingLevel )
    {
      CurrentPrcb->InterruptRequest = 1;
    }
    else
    {
      v45 = 0LL;
      if ( (KiTrapFeatures & 0x10) != 0 )
      {
        v32 = HalpDisableInterrupts();
        v34 = *(_DWORD *)(v33 + 168);
        v35 = v32;
        *(_DWORD *)(v33 + 168) = v34 | 4;
        if ( !v34 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v35 )
        {
          _enable();
        }
      }
      v44 = 5;
      return HalpInterruptSendIpi((__int64)&v44, 0x2Fu);
    }
    return result;
  }
  if ( result > v19 && KiClockTimerPerCpuTickScheduling )
  {
    v27 = CurrentPrcb->GroupSchedulingOverQuota == 0;
    v28 = KeGetCurrentIrql();
    if ( v28 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v19) = 15;
      KiRaiseIrqlProcessIrqlFlags(v28, v19);
    }
    KiSetClockTimer((__int64)CurrentPrcb, v20, -(__int64)KeMaximumIncrement, KeMinimumIncrement, 4, v27, 0);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    result = v28;
    __writecr8(v28);
  }
  v21 = *(_QWORD *)(CurrentThread + 104);
  if ( v21 )
  {
    for ( i = v21 + CurrentPrcb->ScbOffset; i; i = *(_QWORD *)(i + 440) )
    {
      v29 = *(_WORD *)(i + 128);
      if ( (v29 & 4) != 0 )
      {
        result = *(_QWORD *)(i + 24);
        if ( *(_QWORD *)i >= result )
        {
          goto LABEL_30;
        }
      }
      else if ( (v29 & 0x20) == 0 )
      {
        result = *(_QWORD *)(i + 8);
        if ( *(_QWORD *)i > result )
        {
          goto LABEL_30;
        }
      }
      if ( (v29 & 0x12) == 0 )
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
