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
  __int64 v7; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  int v10; // [rsp+38h] [rbp+10h] BYREF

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
  KiEndThreadCycleAccumulation((__int64)CurrentPrcb, CurrentThread, 0LL, 0);
  v5 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v5->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v8 = *SchedulerAssist;
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(SchedulerAssist, v8 & 0xFFDFFFFF, v8);
    }
    while ( v9 != v8 );
    if ( (v8 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v5);
    }
  }
  _enable();
  PpmCheckStart(a1);
  KeResumeThreadCycleAccumulation();
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
  v10 = 22;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v10);
  KeLeaveCriticalRegion();
}
