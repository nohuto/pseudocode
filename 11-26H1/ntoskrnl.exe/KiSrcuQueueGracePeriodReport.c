/*
 * XREFs of KiSrcuQueueGracePeriodReport
 * Callers:
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 *     KiSrcuReportQuiescent
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiSrcuQueueGracePeriodReport(__int64 a1)
{
  unsigned int v2; // ebx
  _QWORD *v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  bool v6; // r11
  __int64 v7; // rax
  _QWORD *v8; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  if ( *(_QWORD *)(a1 + 8) )
  {
    return 0LL;
  }
  v2 = 0;
  v6 = KeDisableInterrupts();
  if ( !*v3 )
  {
    v7 = *(_QWORD *)(v5 + 14712);
    if ( v7 )
    {
      v8 = *(_QWORD **)(v7 + 8);
      if ( *v8 != v7 )
      {
        __fastfail(3u);
      }
      *v3 = v7;
      *(_QWORD *)(v4 + 16) = v8;
      *v8 = v3;
      *(_QWORD *)(v7 + 8) = v3;
    }
    else
    {
      *(_QWORD *)(v4 + 16) = v3;
      *v3 = v3;
      *(_QWORD *)(v5 + 14712) = v3;
    }
    if ( *(_BYTE *)(v5 + 14695) )
    {
      v2 = 1;
    }
  }
  if ( v6 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  return v2;
}
