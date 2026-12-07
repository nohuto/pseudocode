/*
 * XREFs of KeExitRetpoline
 * Callers:
 *     CcBcbProfiler
 *     FsRtlTruncateSmallMcb
 *     KeUserModeCallback
 *     KiDispatchCallout
 *     KiLockServiceTable
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_140567E60
 *     sub_1405696C0
 *     sub_1405788B0
 *     sub_140729000
 *     sub_1407A4660
 * Callees:
 *     __guard_retpoline_exit
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

char KeExitRetpoline()
{
  signed __int32 v0; // eax
  struct _KPRCB *CurrentPrcb; // rdx
  char v2; // bl
  _KPRCB_BPB_RETPOLINE_STATE v3; // r8
  struct _KPRCB *v4; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v6; // ett

  LOBYTE(v0) = KiSpeculationFeatures;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    LOBYTE(v0) = KeDisableInterrupts();
    CurrentPrcb = KeGetCurrentPrcb();
    v2 = v0;
    v3.0 = ($C97C507C7AE1403CABDDE5329A3FB6A7)CurrentPrcb->BpbRetpolineState;
    CurrentPrcb->BpbRetpolineState.AllFlags = v3.AllFlags | 1;
    if ( (v3.AllFlags & 2) == 0 )
    {
      LOBYTE(v0) = _guard_retpoline_exit();
    }
    if ( v2 )
    {
      v4 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v4->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v0 = *SchedulerAssist;
        do
        {
          v6 = v0;
          v0 = _InterlockedCompareExchange(SchedulerAssist, v0 & 0xFFDFFFFF, v0);
        }
        while ( v6 != v0 );
        if ( (v0 & 0x200000) != 0 )
        {
          LOBYTE(v0) = KiRemoveSystemWorkPriorityKick(v4);
        }
      }
      _enable();
    }
  }
  _mm_lfence();
  return v0;
}
