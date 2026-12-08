/*
 * XREFs of PpmCheckCustomRun
 * Callers:
 *     PoLatencySensitivityHint
 *     PopIntSteerSetMode
 *     PpmCheckApplyParkConstraints
 *     PpmCheckApplyPerfConstraints
 *     PpmCheckApplyResetNotification
 *     PpmCheckDelayedPeriodicStart
 *     PpmParkSetLpiCap
 *     PpmPerfLatencySensitivityHintWorker
 *     PpmPerfReApplyStates
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     KeLeaveCriticalRegion
 *     KeResumeThreadCycleAccumulation
 *     KiEndThreadCycleAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     PpmCheckStart
 */

void __fastcall PpmCheckCustomRun(int a1)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 CurrentThread; // rdx
  struct _KPRCB *v5; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v9; // [rsp+38h] [rbp+10h] BYREF

  PpmPerfPolicyLock = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  _disable();
  KiEndThreadCycleAccumulation(CurrentPrcb, CurrentThread, 0LL, 0);
  v5 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v5->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v7 = *SchedulerAssist;
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(SchedulerAssist, v7 & 0xFFDFFFFF, v7);
    }
    while ( v8 != v7 );
    if ( (v7 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v5);
    }
  }
  _enable();
  PpmCheckStart(a1);
  KeResumeThreadCycleAccumulation();
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v9 = 22;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v9);
  KeLeaveCriticalRegion();
}
