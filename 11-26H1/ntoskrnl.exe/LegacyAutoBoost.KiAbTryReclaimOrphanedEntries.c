/*
 * XREFs of ?KiAbTryReclaimOrphanedEntries@LegacyAutoBoost@@YAKPEAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRIES@@@Z
 * Callers:
 *     KeAbPreAcquire
 * Callees:
 *     EtwTraceAutoBoostEntryExhaustion
 *     KiRemoveSystemWorkPriorityKick
 */

unsigned int __fastcall LegacyAutoBoost::KiAbTryReclaimOrphanedEntries(
        LegacyAutoBoost *this,
        volatile signed __int32 *a2,
        struct _KTHREAD *a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int result; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // ett

  if ( WORD1(a3->Header.WaitListHead.Flink) )
  {
    LOWORD(result) = WORD1(a3->Header.WaitListHead.Flink);
    WORD1(a3->Header.WaitListHead.Flink) = 0;
    return (__int16)result;
  }
  else
  {
    if ( (a2[30] & 0x10000) == 0 )
    {
      _interlockedbittestandset(a2 + 30, 0x10u);
    }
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
    if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
    {
      EtwTraceAutoBoostEntryExhaustion((__int64)a2, (__int64)this);
    }
    return 0;
  }
}
