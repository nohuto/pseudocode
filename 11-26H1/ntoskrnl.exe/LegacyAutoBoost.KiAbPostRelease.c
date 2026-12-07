/*
 * XREFs of ?KiAbPostRelease@LegacyAutoBoost@@YAXPEAX@Z
 * Callers:
 *     ExReleaseFastMutexUnsafe
 *     PspUnlockThreadSecurityShared
 *     RtlpHpReleaseQueuedLockExclusive
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall LegacyAutoBoost::KiAbPostRelease(ULONG_PTR BugCheckParameter2, void *a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _BYTE *AutoBoostThreadState; // rax
  unsigned int i; // edx
  __int64 v5; // r8
  LegacyAutoBoost *v6; // r10
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v11; // [rsp+28h] [rbp-30h]

  CurrentThread = KeGetCurrentThread();
  _disable();
  AutoBoostThreadState = CurrentThread->AutoBoostThreadState;
  for ( i = 0; i < (unsigned __int8)AutoBoostThreadState[12]; ++i )
  {
    v5 = 88LL * i;
    v6 = (LegacyAutoBoost *)&AutoBoostThreadState[v5 + 16];
    if ( (*(_QWORD *)v6 & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL)
      && AutoBoostThreadState[v5 + 26]
      && (*(_QWORD *)v6 & 1) == 0 )
    {
      AutoBoostThreadState[v5 + 26] = 0;
      if ( v6 )
      {
        LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
          v6,
          (struct _KLOCK_ENTRY *)CurrentThread,
          (struct _KTHREAD *)BugCheckParameter2,
          (void *)1,
          0,
          v11);
        return;
      }
      break;
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL, 0LL);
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
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
  }
  _enable();
}
