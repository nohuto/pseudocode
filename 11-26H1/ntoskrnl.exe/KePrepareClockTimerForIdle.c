/*
 * XREFs of KePrepareClockTimerForIdle
 * Callers:
 *     KePrepareClockTimerForPlatformIdle
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_Kernel_ServerTimerDeadlineCancelFix__private_IsEnabledNoReportingNoInline
 *     KiCancelClockTimerKTimerDeadlines
 *     KiFindNextTimerDueTime
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

int __fastcall KePrepareClockTimerForIdle(__int64 *a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 *v2; // r12
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r15
  __int64 NextTickDueTime; // rdi
  unsigned __int64 v7; // r14
  unsigned __int8 CurrentIrql; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 NextTimerDueTime; // rax
  int i; // edx
  unsigned __int64 v12; // rsi
  struct _KPRCB *v13; // rsi
  int v14; // r12d
  unsigned __int8 ClockOwner; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 ClockActive; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v19; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 **v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  unsigned __int8 *p_ClockOwner; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  unsigned __int8 *p_ClockActive; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = a1;
  v19 = a1;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v5 = InterruptTimePrecise;
  if ( (_BYTE)KiDynamicTickDisableReason )
  {
    NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
    goto LABEL_39;
  }
  NextTickDueTime = -1LL;
  v7 = -1LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( !CurrentPrcb->ClockOwner )
  {
    v18 = -1LL;
    if ( (unsigned int)Feature_Servicing_Kernel_ServerTimerDeadlineCancelFix__private_IsEnabledNoReportingNoInline() )
    {
      if ( KiSerializeTimerExpiration )
      {
        goto LABEL_21;
      }
      NextTimerDueTime = KiFindNextTimerDueTime((__int64)CurrentPrcb, v5, 0, &v18);
      v7 = v18;
      if ( NextTimerDueTime < v18 )
      {
        v7 = NextTimerDueTime;
      }
      if ( v7 == -1LL )
      {
        KiCancelClockTimerKTimerDeadlines((__int64)CurrentPrcb);
        goto LABEL_21;
      }
      goto LABEL_18;
    }
    if ( !KiSerializeTimerExpiration )
    {
      v9 = KiFindNextTimerDueTime((__int64)CurrentPrcb, v5, 0, &v18);
      v7 = v18;
      if ( v9 < v18 )
      {
        v7 = v9;
      }
      if ( v7 != -1LL )
      {
LABEL_18:
        if ( v7 > CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime )
        {
          KiSetClockTimer((__int64)CurrentPrcb, v5, v7, KeMinimumIncrement, 1, 0, 0);
        }
      }
    }
  }
LABEL_21:
  for ( i = 0; i < 7; ++i )
  {
    LOBYTE(v4) = CurrentPrcb->ClockTimerState.ClockTimerEntries[i].TypeFlags & 3;
    if ( (_BYTE)v4 == 1 )
    {
      if ( KiShouldRearmClockTimer((__int64)CurrentPrcb, v5, 0) )
      {
        CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
        KiSetNextClockTickDueTime(v5, 0);
      }
      NextTickDueTime = CurrentPrcb->ClockTimerState.NextTickDueTime;
      v12 = NextTickDueTime - v5;
      goto LABEL_35;
    }
  }
  v13 = KeGetCurrentPrcb();
  v14 = KiClockTimerOwner;
  if ( (v13->PendingTickFlags & 1) != 0 )
  {
    guard_dispatch_icall_no_overrides(v4);
    v13->ClockTimerState.ClockActive = 0;
    v13->PendingTickFlags &= ~1u;
  }
  if ( v13->Number == v14 )
  {
    ++dword_140F277A4;
  }
  if ( v13->ClockOwner )
  {
    v13->ClockOwner = 0;
  }
  v2 = v19;
  v12 = -1LL;
LABEL_35:
  CurrentPrcb->ClockTimerState.ClockArmedForIdle = 1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  LODWORD(InterruptTimePrecise) = CurrentIrql;
  __writecr8(CurrentIrql);
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v19 = (__int64 *)v5;
    v24 = 8LL;
    v23 = &v19;
    ClockOwner = CurrentPrcb->ClockOwner;
    v30 = 8LL;
    p_ClockOwner = &ClockOwner;
    ClockActive = CurrentPrcb->ClockTimerState.ClockActive;
    p_ClockActive = &ClockActive;
    v29 = &v18;
    v31 = &v21;
    p_PerformanceCounter = &PerformanceCounter;
    v32 = 8LL;
    v34 = 8LL;
    v26 = 1LL;
    v28 = 1LL;
    v18 = v12;
    v21 = NextTickDueTime;
    PerformanceCounter.QuadPart = v7;
    LODWORD(InterruptTimePrecise) = tlgWriteTransfer_EtwWriteTransfer(
                                      (__int64)&dword_140E06F48,
                                      (unsigned __int8 *)&dword_14004A5CC,
                                      0LL,
                                      0LL,
                                      8u,
                                      &v22);
  }
LABEL_39:
  if ( v2 )
  {
    *v2 = NextTickDueTime;
  }
  return InterruptTimePrecise;
}
