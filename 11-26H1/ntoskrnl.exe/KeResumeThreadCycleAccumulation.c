/*
 * XREFs of KeResumeThreadCycleAccumulation
 * Callers:
 *     PpmCheckCustomRun
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KiStartThreadCycleAccumulation
 */

void KeResumeThreadCycleAccumulation()
{
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 CurrentThread; // rdx
  struct _KPRCB *v2; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  _disable();
  KiStartThreadCycleAccumulation((__int64)CurrentPrcb, CurrentThread, 0LL);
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
      KiRemoveSystemWorkPriorityKick(v2);
    }
  }
  _enable();
}
