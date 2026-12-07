/*
 * XREFs of KiBugCheckRecoveryCleanupFromCrashDump
 * Callers:
 *     KiDeferredBugcheckRecoveryWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlResumeFromRootCrashdump
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSaveBugcheckRecoveryProgress
 *     KiSendThawExecution
 */

void __fastcall KiBugCheckRecoveryCleanupFromCrashDump(unsigned __int8 a1, char a2)
{
  int v3; // r8d
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett

  v3 = KiBugcheckRecoveryDumpPolicy & 0xF;
  v4 = a1;
  if ( (unsigned int)(v3 - 1) <= 1 )
  {
    if ( v3 == 2 )
    {
      HvlResumeFromRootCrashdump(1);
      KiSaveBugcheckRecoveryProgress(99);
    }
    KiSendThawExecution(1);
    guard_dispatch_icall_no_overrides(v5);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v4);
    if ( a2 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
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
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
}
