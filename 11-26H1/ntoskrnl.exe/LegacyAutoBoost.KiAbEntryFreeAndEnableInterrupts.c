/*
 * XREFs of ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 * Callers:
 *     ?KiAbCleanupLockEntriesState@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRIES@@PEAU_KTHREAD@@@Z
 *     ?KiAbPostRelease@LegacyAutoBoost@@YAXPEAX@Z
 *     ?KiAbPostReleaseEx@LegacyAutoBoost@@YAXPEAX0@Z
 *     ?KiAbpUmPostWait@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbUserModeEntryFree@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 *     ExpReleaseFastResourceShared
 *     ExReleaseAutoExpandPushLockExclusive
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleaseFastResource
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     FsRtlReleaseHeaderMutex
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 *     KiAbProcessPreContextSwitch
 *     ObpReleaseLookupContext
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PsReferencePrimaryTokenWithTag
 * Callees:
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
        _RTL_BALANCED_NODE **this,
        struct _KLOCK_ENTRY *a2,
        struct _KTHREAD *a3,
        void *a4,
        __int64 *a5)
{
  int v5; // esi
  LegacyAutoBoost *v7; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v11; // rbx
  char v12; // al
  struct _KPRCB *v13; // rcx
  signed __int32 *v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  unsigned __int32 v17; // eax
  unsigned __int32 v18; // ett

  v5 = (int)a4;
  v7 = (LegacyAutoBoost *)a2;
  if ( (__int64)*this < 0 )
  {
    *(_BYTE *)this |= 2u;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v17 = *SchedulerAssist;
      do
      {
        a2 = (struct _KLOCK_ENTRY *)v17;
        LODWORD(a2) = v17 & 0xFFDFFFFF;
        v18 = v17;
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    LegacyAutoBoost::KiAbEntryRemoveFromTree(this, a2);
    _disable();
  }
  v11 = *((unsigned int *)this + 20);
  *((_DWORD *)this + 20) = 0;
  *((_BYTE *)this + 9) = 0;
  *this = 0LL;
  if ( v5 )
  {
    v12 = *((_BYTE *)this + 8);
    LOWORD(this[-11 * (v12 & 0x3F) - 1]) |= (unsigned __int8)(1 << (v12 & 0x3F));
  }
  v13 = KeGetCurrentPrcb();
  v14 = (signed __int32 *)v13->SchedulerAssist;
  if ( v14 )
  {
    _m_prefetchw(v14);
    v15 = *v14;
    do
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange(v14, v15 & 0xFFDFFFFF, v15);
    }
    while ( v16 != v15 );
    if ( (v15 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v13);
    }
  }
  _enable();
  if ( a5 )
  {
    *a5 = v11;
  }
  else if ( (_DWORD)v11 )
  {
    LegacyAutoBoost::KiAbThreadRemoveBoostsSlow(v7, a3, v11, 0LL);
  }
}
