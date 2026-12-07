/*
 * XREFs of KiFlushQueuedDpcsWorker
 * Callers:
 *     <none>
 * Callees:
 *     KiCheckForThreadDispatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapStacksAndRetireDpcList
 */

void __fastcall KiFlushQueuedDpcsWorker(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KTHREAD *v3; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // ett

  if ( *(_DWORD *)(a1 + 14552) | *(_DWORD *)(a1 + 14600) )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    _disable();
    KiSwapStacksAndRetireDpcList((struct _KPRCB *)a1, *(_QWORD *)(a1 + 14624));
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v6 = *SchedulerAssist;
      do
      {
        v3 = (struct _KTHREAD *)v6;
        LODWORD(v3) = v6 & 0xFFDFFFFF;
        v7 = v6;
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v6 & 0xFFDFFFFF, v6);
      }
      while ( v7 != v6 );
      if ( (v6 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    LOBYTE(v3) = CurrentIrql;
    KiCheckForThreadDispatch(a1, v3);
  }
}
