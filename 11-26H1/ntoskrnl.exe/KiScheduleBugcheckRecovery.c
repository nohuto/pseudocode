/*
 * XREFs of KiScheduleBugcheckRecovery
 * Callers:
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     KeAreInterruptsEnabled
 *     KiInsertQueueDpc
 *     KiRecordRecoveryFailure
 *     KiRemoveSystemWorkPriorityKick
 *     KiStallBugcheckThread
 */

void KiScheduleBugcheckRecovery()
{
  bool v0; // al
  struct _KPRCB *CurrentPrcb; // rcx
  bool v2; // bl
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rdx
  __int64 v7; // r8
  SIZE_T v8; // r9

  v0 = KeAreInterruptsEnabled();
  CurrentPrcb = KeGetCurrentPrcb();
  v2 = v0;
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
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
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  LODWORD(KiDeferredBugcheckRecoveryDpc) = 531;
  qword_140F15C38 = (__int64)KiScheduleBugcheckRecoveryWorkItem;
  qword_140F15C40 = 0LL;
  qword_140F15C58 = 0LL;
  qword_140F15C30 = 0LL;
  if ( (unsigned __int8)KiInsertQueueDpc((ULONG_PTR)&KiDeferredBugcheckRecoveryDpc, 0LL, 0LL, 0LL, 0) )
  {
    KiStallBugcheckThread();
  }
  else
  {
    KiRecordRecoveryFailure(4u, v6, v7, v8);
  }
  if ( !v2 )
  {
    _disable();
  }
}
