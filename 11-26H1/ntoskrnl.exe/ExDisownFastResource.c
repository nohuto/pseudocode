/*
 * XREFs of ExDisownFastResource
 * Callers:
 *     DifExDisownFastResourceWrapper
 *     ExMoveFastResourceOwnershipWithFlags
 * Callees:
 *     ExpRemoveFastOwnerEntryFromThreadList
 *     KeAbMarkCrossThreadReleasable
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

LONG_PTR __fastcall ExDisownFastResource(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  KSPIN_LOCK *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *v5; // rdx
  __int64 v6; // rax
  ULONG_PTR *v7; // rax
  KSPIN_LOCK v8; // rcx
  struct _KTHREAD *v9; // rdi
  struct AutoBoost::_AB_BOOST_CONTEXT *v10; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KTHREAD *SchedulerAssist; // r8
  signed __int32 LockNV; // eax
  signed __int32 v14; // ett

  CurrentThread = (KSPIN_LOCK *)KeGetCurrentThread();
  if ( (*(_QWORD *)BugCheckParameter2 & 1LL) != 0 )
  {
    a2 = BugCheckParameter2 + 64;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  v5 = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !CurrentIrql && (v5->MiscFlags & 0x400) == 0 && !v5->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != v5 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(a2 + 37) & 2) == 0 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 != BugCheckParameter2 )
    {
      if ( v6 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
      }
    }
  }
  if ( (*(_QWORD *)(a2 + 16) & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, a2, 0LL, 0LL);
  }
  _disable();
  if ( *(int *)(a2 + 32) > 1 )
  {
    KeBugCheckEx(0x1C6u, 0x12uLL, BugCheckParameter2, 0LL, 0LL);
  }
  ExpRemoveFastOwnerEntryFromThreadList((_QWORD *)a2);
  KeAcquireSpinLockAtDpcLevel(CurrentThread + 217);
  *(_QWORD *)(a2 + 16) |= 1uLL;
  v7 = CurrentThread + 218;
  v8 = CurrentThread[218];
  if ( *(KSPIN_LOCK **)(v8 + 8) != CurrentThread + 218 )
  {
    __fastfail(3u);
  }
  v9 = (struct _KTHREAD *)*(unsigned __int8 *)(a2 + 36);
  *(_QWORD *)a2 = v8;
  *(_QWORD *)(a2 + 8) = v7;
  *(_QWORD *)(v8 + 8) = a2;
  *v7 = a2;
  KxReleaseSpinLock(CurrentThread + 217);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (struct _KTHREAD *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    LockNV = SchedulerAssist->Header.LockNV;
    do
    {
      v14 = LockNV;
      LockNV = _InterlockedCompareExchange(&SchedulerAssist->Header.Lock, LockNV & 0xFFDFFFFF, LockNV);
    }
    while ( v14 != LockNV );
    if ( (LockNV & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  if ( (_BYTE)v9 )
  {
    KeAbMarkCrossThreadReleasable((AutoBoost *)CurrentPrcb, v9, SchedulerAssist, v10);
  }
  return ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
}
