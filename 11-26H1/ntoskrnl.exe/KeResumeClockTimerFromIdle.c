/*
 * XREFs of KeResumeClockTimerFromIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceKernelEvent
 *     KeYieldProcessorEx
 *     KiAdjustTimersAfterDripsExit
 *     KiEventClockStateChange
 *     KiGetNextClockOwner
 *     KiGetPastDueIRTimerInfo
 *     KiGetPendingTick
 *     KiLowerIrqlProcessIrqlFlags
 *     KiOnlyClockInterruptPending
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetForceIdle
 *     KiRestoreClockTickRate
 *     KiSendClockInterruptToTargetProcessor
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetPendingTick
 *     KiSetVpThreadHrTimerActive
 *     KiUpdateTimeAssist
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KeResumeClockTimerFromIdle(unsigned __int8 a1, char a2, _DWORD *a3)
{
  struct _KPRCB *CurrentPrcb; // rbx
  signed __int32 v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // al
  unsigned int v13; // edx
  unsigned int v14; // r10d
  __int64 i; // r8
  __int64 v16; // rax
  unsigned int NextClockOwner; // eax
  unsigned int Number; // ecx
  unsigned int v19; // esi
  char v20; // r15
  __int32 v21; // r14d
  BOOL v22; // ecx
  __int64 v23; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 NextTickDueTime; // rax
  char v26; // dl
  __int64 v27; // rcx
  int v28; // edx
  ULONGLONG InterruptTimePrecise; // rsi
  unsigned __int8 v30; // di
  char ClockOwner; // r8
  unsigned __int8 v32; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int8 ClockArmedForIdle; // [rsp+41h] [rbp-78h] BYREF
  char v34; // [rsp+42h] [rbp-77h] BYREF
  _BYTE v35[5]; // [rsp+43h] [rbp-76h] BYREF
  __int64 v36; // [rsp+48h] [rbp-71h] BYREF
  __int64 v37; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v38; // [rsp+58h] [rbp-61h] BYREF
  __int64 v39[2]; // [rsp+60h] [rbp-59h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp-49h] BYREF
  int v41; // [rsp+78h] [rbp-41h]
  int v42; // [rsp+7Ch] [rbp-3Dh]
  struct _EVENT_DATA_DESCRIPTOR v43; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int8 *p_ClockArmedForIdle; // [rsp+A0h] [rbp-19h]
  __int64 v45; // [rsp+A8h] [rbp-11h]
  unsigned __int8 *v46; // [rsp+B0h] [rbp-9h]
  __int64 v47; // [rsp+B8h] [rbp-1h]

  v37 = 0LL;
  v39[0] = 0LL;
  v36 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v32 = 0;
  ClockArmedForIdle = 0;
  v38 = 0;
  if ( (_BYTE)KiDynamicTickDisableReason )
  {
    return;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v35[0] = 0;
  v34 = 0;
  if ( a3 )
  {
    *a3 = -1;
  }
  while ( 1 )
  {
    v7 = KiClockState;
    if ( KiClockState == 1 )
    {
      v7 = _InterlockedCompareExchange(&KiClockState, 3, 1);
      if ( v7 == 1 )
      {
        break;
      }
    }
    if ( v7 != 3 )
    {
      goto LABEL_38;
    }
    KeYieldProcessorEx(&v38);
  }
  KiUpdateTimeAssist(0LL, 1, v39, (volatile unsigned __int64 *)&PerformanceCounter.QuadPart);
  v8 = v39[0];
  KiClockTimerOneShotEndTime = v39[0];
  if ( KeMinimumIncrement - 1 + LODWORD(v39[0]) - (int)KiLastNonHrTimerExpiration >= (unsigned int)KeNonHrTimeIncrement )
  {
    KiLastNonHrTimerExpiration = v39[0];
  }
  if ( KeMinimumIncrement - 1 + LODWORD(v39[0]) - (int)KiLastPseudoHrTimerExpiration >= (unsigned int)KePseudoHrTimeIncrement )
  {
    KiLastPseudoHrTimerExpiration = v39[0];
  }
  if ( KiClockLatencyMeasurementEnabled )
  {
    if ( a3
      && (_DWORD)KiClockTimerOwner == CurrentPrcb->Number
      && v39[0] >= (unsigned __int64)KiClockTimerNextTickTime
      && KiOnlyClockInterruptPending((__int64)v35, &v34) )
    {
      *a3 = v8 - KiClockTimerNextTickTime;
    }
    KiClockLatencyMeasurementEnabled = 0;
  }
  if ( v8 - KiClockTimerOneShotStartTime < (unsigned __int64)qword_140F277C8 )
  {
    qword_140F277C8 = v8 - KiClockTimerOneShotStartTime;
  }
  if ( v8 - KiClockTimerOneShotStartTime > (unsigned __int64)qword_140F277C0 )
  {
    qword_140F277C0 = v8 - KiClockTimerOneShotStartTime;
  }
  if ( KiConsiderTimerRebasing )
  {
    if ( (unsigned int)KiGetPastDueIRTimerInfo(v8, a2, &v32, &ClockArmedForIdle)
      && KiOnlyClockInterruptPending((__int64)v35, &v34)
      && ExpIRTimerExpiryCounts )
    {
      v9 = v32 < 0x14u ? v32 : 0;
      v10 = v32 < 0x14u ? ClockArmedForIdle : 0;
      v11 = byte_140E09280[24 * v9];
      v12 = v10 < v11 ? v9 : 0;
      v13 = 0;
      v14 = v12;
      for ( i = v10 < v11 ? v10 : 0; v13 < v14; i = (unsigned __int8)byte_140E09280[24 * v16] + (unsigned int)i )
      {
        v16 = v13++;
      }
      ++*(_DWORD *)(ExpIRTimerExpiryCounts + 4 * i);
    }
    KiAdjustTimersAfterDripsExit((__int64)CurrentPrcb, v8);
    KiConsiderTimerRebasing = 0;
  }
  NextClockOwner = KiGetNextClockOwner((__int64)CurrentPrcb);
  Number = CurrentPrcb->Number;
  v19 = NextClockOwner;
  if ( Number == NextClockOwner )
  {
    v20 = 0;
    if ( v8 + (unsigned __int64)(unsigned int)KiLastRequestedTimeIncrement <= KiClockTimerNextTickTime )
    {
      if ( KiClockTimerPerCpu )
      {
        CurrentPrcb->ClockOwner = 1;
        LODWORD(KiClockTimerOwner) = Number;
        if ( !KiGetPendingTick() )
        {
          guard_dispatch_icall_no_overrides(v23);
        }
      }
      if ( CurrentPrcb->ClockOwner && KiClockTimerPerCpuTickScheduling )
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
        KiSetClockTimer(
          (__int64)CurrentPrcb,
          v8,
          -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
          KeMinimumIncrement,
          3,
          1,
          0);
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, v8, 1);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v21 = 0;
      KiRestoreClockTickRate(v8, &v36, (int *)&v37);
      if ( KiClockTimerPerCpuTickScheduling )
      {
        NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
      }
      else
      {
        NextTickDueTime = v8 + (unsigned int)KeTimeIncrement;
      }
      KiClockTimerNextTickTime = NextTickDueTime;
      KiEventClockStateChange(0, 1, &v37, &v36);
      goto LABEL_35;
    }
  }
  else
  {
    v20 = 1;
  }
  ++qword_140F277B8;
  v21 = 2;
  KiEventClockStateChange(2, 1, 0LL, 0LL);
  if ( v20 )
  {
    LODWORD(KiClockTimerOwner) = v19;
    KiSendClockInterruptToTargetProcessor(v19);
  }
LABEL_35:
  v42 = 0;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
  {
    v41 = KiClockTimerOwner;
    PerformanceCounter.QuadPart = v8;
    v39[0] = (__int64)&PerformanceCounter;
    v39[1] = 16LL;
    EtwTraceKernelEvent((__int64)v39, 1u, 0x40100000u, 3928, 0x602u);
  }
  _InterlockedExchange(&KiClockState, v21);
LABEL_38:
  if ( (_DWORD)KiClockTimerOwner != CurrentPrcb->Number )
  {
LABEL_41:
    if ( !CurrentPrcb->ClockOwner )
    {
      goto LABEL_62;
    }
    goto LABEL_42;
  }
  if ( !CurrentPrcb->ClockOwner )
  {
    CurrentPrcb->ClockOwner = 1;
    goto LABEL_41;
  }
LABEL_42:
  if ( !a1 && KiForceIdleReset )
  {
    KiForceIdleReset = 0;
    v22 = KiOnlyClockInterruptPending((__int64)v35, &v34) == 0;
    KiResetForceIdle(v22, 0);
  }
LABEL_62:
  if ( !CurrentPrcb->ClockOwner )
  {
    KiSetVpThreadHrTimerActive(KiProcessorBlock[CurrentPrcb->Number], 0);
  }
  if ( !KiGetPendingTick() )
  {
    if ( !v26 && !KiClockTimerPerCpuTickScheduling )
    {
      goto LABEL_84;
    }
    guard_dispatch_icall_no_overrides(v27);
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    goto LABEL_84;
  }
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    ClockArmedForIdle = CurrentPrcb->ClockTimerState.ClockArmedForIdle;
    v45 = 1LL;
    p_ClockArmedForIdle = &ClockArmedForIdle;
    v32 = a1;
    v46 = &v32;
    v47 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06F48, (unsigned __int8 *)&word_14004A656, 0LL, 0LL, 4u, &v43);
  }
  if ( !CurrentPrcb->ClockTimerState.ClockArmedForIdle )
  {
LABEL_84:
    if ( CurrentPrcb->ClockOwner )
    {
      return;
    }
    goto LABEL_85;
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v30 = KeGetCurrentIrql();
  if ( v30 != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v28) = 15;
    KiRaiseIrqlProcessIrqlFlags(v30, v28);
  }
  KiSetClockTimer(
    (__int64)CurrentPrcb,
    InterruptTimePrecise,
    -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
    KeMinimumIncrement,
    3,
    1,
    0);
  ClockOwner = CurrentPrcb->ClockOwner;
  if ( ClockOwner || !KiSerializeTimerExpiration )
  {
    KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, InterruptTimePrecise, ClockOwner);
  }
  KiRestoreClockTickRate(InterruptTimePrecise, &v36, (int *)&v37);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
  }
  __writecr8(v30);
  if ( CurrentPrcb->ClockOwner )
  {
    KiClockTimerNextTickTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
    if ( KiClockState == 2 )
    {
      _InterlockedExchange(&KiClockState, 0);
      KiEventClockStateChange(0, 2, &v37, &v36);
    }
    goto LABEL_84;
  }
LABEL_85:
  if ( (CurrentPrcb->PendingTickFlags & 1) != 0 && !KiClockTimerPerCpuTickScheduling )
  {
    guard_dispatch_icall_no_overrides(v27);
    KiSetPendingTick(0);
    CurrentPrcb->ClockTimerState.ClockActive = 0;
  }
}
