/*
 * XREFs of KiExecuteSmtIsolationThread
 * Callers:
 *     <none>
 * Callees:
 *     HalProcessorIdle
 *     KeAttachProcess
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     KeYieldProcessorEx
 *     KiCaptureTotalCyclesCurrentThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiResumeThreadCycleAccumulation
 *     KiRetireDpcList
 *     KiSynchronizeIdleIsolationDomainEntry
 *     KiSynchronizeIdleIsolationDomainExit
 *     KiUpdatePriorityMatrixForRunningTransition
 */

void __noreturn KiExecuteSmtIsolationThread()
{
  struct _KTHREAD *CurrentThread; // rbp
  struct _KPRCB *CurrentPrcb; // rbx
  struct _KPRCB *v2; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 NextThread; // rdi
  __int64 v7; // r8
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  signed __int32 v12[22]; // [rsp+0h] [rbp-58h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  CurrentPrcb = KeGetCurrentPrcb();
  KeAttachProcess(PsInitialSystemProcess);
  while ( 1 )
  {
    if ( (CurrentPrcb->DpcRequestSlot[0] & 0xBF) != 0 )
    {
      _disable();
      KiRetireDpcList(CurrentPrcb);
      v2 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v2->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v4 = *SchedulerAssist;
        do
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange(SchedulerAssist, v4 & 0xFFDFFFFF, v4);
        }
        while ( v5 != v4 );
        if ( (v4 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v2);
        }
      }
      _enable();
    }
    if ( CurrentPrcb->NextThread )
    {
      KiCaptureTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)CurrentThread);
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v13);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      KiUpdatePriorityMatrixForRunningTransition((__int64)CurrentPrcb, NextThread);
      _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->PrcbLock, 0LL);
      if ( (struct _KTHREAD *)NextThread == CurrentThread )
      {
        KiResumeThreadCycleAccumulation((__int64)CurrentPrcb, (__int64)CurrentThread, 0LL);
      }
      else
      {
        LOBYTE(v7) = 2;
        ((void (__fastcall *)(struct _KTHREAD *, __int64, __int64))KiSwapContext)(CurrentThread, NextThread, v7);
      }
    }
    else
    {
      _disable();
      CurrentPrcb->IdleHalt = 1;
      _InterlockedOr(v12, 0);
      if ( !CurrentPrcb->NextThread && (CurrentPrcb->DpcRequestSummary & 0xBF) == 0 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
        }
        __writecr8(0LL);
        KiSynchronizeIdleIsolationDomainEntry();
        v13 = 0;
        KeIdleSpecCtrl((__int64)CurrentPrcb, 1, &v13, 0);
        if ( (_WORD)v13 )
        {
          __writemsr(0x48u, 0LL);
        }
        if ( HIWORD(v13) )
        {
          KeExecuteVerw();
        }
        HalProcessorIdle();
      }
      CurrentPrcb->IdleHalt = 0;
      v8 = KeGetCurrentPrcb();
      v9 = (signed __int32 *)v8->SchedulerAssist;
      if ( v9 )
      {
        _m_prefetchw(v9);
        v10 = *v9;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(v9, v10 & 0xFFDFFFFF, v10);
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
}
