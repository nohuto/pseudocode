/*
 * XREFs of ExInterlockedRemoveHeadList
 * Callers:
 *     KiAltReturnWorkerRoutine
 *     PopFxProcessWorkPool
 *     WheapWorkQueueWorkerRoutine
 *     WmipEventNotification
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeDisableInterrupts
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveSystemWorkPriorityKick
 */

PLIST_ENTRY __stdcall ExInterlockedRemoveHeadList(PLIST_ENTRY ListHead, PKSPIN_LOCK Lock)
{
  unsigned int v2; // edi
  bool v5; // bp
  _LIST_ENTRY *Flink; // rdi
  struct _LIST_ENTRY *v7; // rax
  struct _KPRCB *v9; // rcx
  signed __int32 *v10; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  signed __int32 v15; // eax
  signed __int32 v16; // ett

  v2 = 0;
  v5 = KeDisableInterrupts();
  while ( _interlockedbittestandset64((volatile signed __int32 *)Lock, 0LL) )
  {
    if ( v5 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v15 = *SchedulerAssist;
        do
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
        }
        while ( v16 != v15 );
        if ( (v15 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
    do
    {
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *Lock );
    _disable();
  }
  Flink = ListHead->Flink;
  if ( ListHead->Flink == ListHead )
  {
    Flink = 0LL;
  }
  else
  {
    if ( Flink->Blink != ListHead || (v7 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    ListHead->Flink = v7;
    v7->Blink = ListHead;
  }
  _InterlockedAnd64((volatile signed __int64 *)Lock, 0LL);
  if ( v5 )
  {
    v9 = KeGetCurrentPrcb();
    v10 = (signed __int32 *)v9->SchedulerAssist;
    if ( v10 )
    {
      _m_prefetchw(v10);
      v13 = *v10;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v10, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v9);
      }
    }
    _enable();
  }
  return Flink;
}
