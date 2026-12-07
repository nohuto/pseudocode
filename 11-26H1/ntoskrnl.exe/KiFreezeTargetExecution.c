/*
 * XREFs of KiFreezeTargetExecution
 * Callers:
 *     KiCheckForFreezeExecution
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KdpReportExceptionStateChange
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeRestoreSupervisorState
 *     KeSaveSupervisorState
 *     KiCheckStall
 *     KiEndDebugAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiRestoreProcessorControlState
 *     KiRestoreProcessorState
 *     KiSaveProcessorControlState
 *     KiSaveProcessorState
 *     KiSetDebuggerOwner
 *     KiStartDebugAccumulation
 *     memset_0
 *     RtlCaptureContext
 *     VfStartBranchTracing
 *     VfStopBranchTracing
 */

void __fastcall KiFreezeTargetExecution(__int64 a1, __int64 a2)
{
  int v4; // edx
  bool v5; // r14
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v8; // rcx
  int v9; // edx
  volatile signed __int32 *SchedulerAssist; // rax
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  struct _KPRCB *v15; // rcx
  signed __int32 *v16; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  int Source; // [rsp+20h] [rbp-D8h] BYREF
  int *p_Source; // [rsp+28h] [rbp-D0h]
  unsigned __int64 Rip; // [rsp+30h] [rbp-C8h]

  memset_0(&Source, 0, 0x98uLL);
  if ( KiFreezeExecutionLock || KiFreezeLockBackup || (KiBugCheckActive & 3) != 0 )
  {
    if ( ViVerifierEnabled )
    {
      VfStopBranchTracing();
    }
    v5 = KeDisableInterrupts();
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    KeSaveSupervisorState((__int64)CurrentPrcb->ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
    KiStartDebugAccumulation((__int64)CurrentPrcb);
    CurrentPrcb->IpiFrozen = 2;
    LOBYTE(v8) = 1;
    guard_dispatch_icall_no_overrides(v8, 0LL);
    if ( a1 )
    {
      KiSaveProcessorState(a1, a2);
    }
    else
    {
      RtlCaptureContext(CurrentPrcb->Context);
      KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v9);
    }
    SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x20000u);
    }
    KeQueryPerformanceCounter(0LL);
    while ( (CurrentPrcb->IpiFrozen & 0xF) == 2 )
    {
      if ( CurrentPrcb == (struct _KPRCB *)KiDebuggerOwner )
      {
        memset_0(&Source, 0, 0x98uLL);
        Source = -2147483641;
        p_Source = &Source;
        Rip = CurrentPrcb->Context->Rip;
        if ( (unsigned __int8)KdpReportExceptionStateChange(&Source, (__int64)CurrentPrcb->Context, 0) != 3 )
        {
          KiSetDebuggerOwner(KiFreezeOwner);
        }
      }
      KiCheckStall((__int64)CurrentPrcb, 1);
    }
    v12 = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v12 )
    {
      _InterlockedAnd(v12, 0xFFFDFFFF);
    }
    LOBYTE(v11) = KiResumeForReboot;
    guard_dispatch_icall_no_overrides(0LL, v11);
    if ( a1 )
    {
      KiRestoreProcessorState(a1, a2);
    }
    else
    {
      KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
    }
    v13 = __readcr4();
    if ( (v13 & 0x20080) != 0 )
    {
      __writecr4(v13 ^ 0x80);
      __writecr4(v13);
    }
    else
    {
      v14 = __readcr3();
      __writecr3(v14);
    }
    CurrentPrcb->IpiFrozen = 0;
    KiEndDebugAccumulation((__int64)CurrentPrcb);
    KeRestoreSupervisorState((__int64)CurrentPrcb->ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v5 )
    {
      v15 = KeGetCurrentPrcb();
      v16 = (signed __int32 *)v15->SchedulerAssist;
      if ( v16 )
      {
        _m_prefetchw(v16);
        v17 = *v16;
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(v16, v17 & 0xFFDFFFFF, v17);
        }
        while ( v18 != v17 );
        if ( (v17 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v15);
        }
      }
      _enable();
    }
    if ( ViVerifierEnabled )
    {
      VfStartBranchTracing();
    }
  }
}
