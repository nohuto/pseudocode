/*
 * XREFs of KiUpdateBugcheckRecoveryProgress
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiSaveBugcheckRecoveryProgress
 *     KiSetBugCheckRecoveryProgressFlag
 * Callees:
 *     IoSaveBugCheckProgress
 *     IoSaveInitialBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     KeDisableInterrupts
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendThawExecution
 */

__int64 __fastcall KiUpdateBugcheckRecoveryProgress(__int64 a1)
{
  bool v3; // r14
  unsigned __int8 CurrentIrql; // si
  char v5; // bp
  unsigned int v6; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett

  if ( KiRecoveryCheckpointsFailure )
  {
    return 3221225473LL;
  }
  v3 = KeDisableInterrupts();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( (unsigned int)KiBugCheckRecoveryFreezeOtherProcessors(0xF4240u) <= 1 )
  {
    v6 = 0;
    v5 = 1;
    switch ( *(_DWORD *)a1 )
    {
      case 0:
        IoSaveInitialBugCheckProgress(*(_DWORD *)(a1 + 16), *(_QWORD *)(a1 + 8));
        goto LABEL_17;
      case 1:
        IoSaveBugCheckProgress(*(_DWORD *)(a1 + 8));
        goto LABEL_17;
      case 2:
        IoSetBugCheckProgressFlag(*(_DWORD *)(a1 + 8));
        goto LABEL_17;
    }
    KiRecoveryCheckpointsFailure = 1;
  }
  else
  {
    v5 = 0;
    KiRecoveryCheckpointsFailure = 1;
  }
  v6 = -1073741823;
LABEL_17:
  KiSendThawExecution(v5);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  return v6;
}
