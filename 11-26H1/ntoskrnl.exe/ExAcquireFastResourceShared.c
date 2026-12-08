/*
 * XREFs of ExAcquireFastResourceShared
 * Callers:
 *     DifExAcquireFastResourceSharedWrapper
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExpFastResourceLegacyAcquireShared
 *     NtSetInformationThread
 *     PspCallJobHierarchyCallbacks
 *     PspCheckEnableNotificationChannel
 *     PspEnforceLimitsJobPostCallback
 *     PspGetNextChildJob
 *     PspInsertThread
 *     PspLockJobShared
 *     PspQueryJobHierarchyProcessIdList
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspValidateJobAffinityState
 *     PsSwapProcessWorkingSet
 *     SepMandatoryIntegrityCheck
 *     SeSecurityAttributePresent
 * Callees:
 *     ExAreApcsDisabledForThread
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpSaveAbHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceShared(__int64 *BugCheckParameter2, ULONG_PTR a2, char a3)
{
  char v3; // bp
  __int16 v5; // dx
  int v7; // r14d
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v10; // r9
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // r15
  bool v14; // zf
  struct _KTHREAD *v15; // r14
  signed __int64 v16; // rax
  __int64 v18; // rtt
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett

  v3 = 2;
  v5 = *((_WORD *)BugCheckParameter2 + 13);
  if ( a3 )
  {
    v3 = 10;
  }
  v7 = v3 & 8;
  if ( (v5 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > (unsigned __int8)(((v3 & 8) == 0) + 1) )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2LL - (v7 != 0), 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v5 & 8) == 0 && (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !ExAreApcsDisabledForThread(CurrentIrql, CurrentThread) )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(a2 + 37) & 2) == 0 )
  {
    v10 = *(__int64 **)(a2 + 24);
    if ( v10 )
    {
      if ( v10 != BugCheckParameter2 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, (ULONG_PTR)v10, 0LL);
      }
      if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, *(_QWORD *)(a2 + 24), 0LL);
      }
    }
  }
  v11 = *(_DWORD *)(a2 + 32);
  if ( !v11 || (*(_BYTE *)(a2 + 37) & 4) != 0 )
  {
    v12 = 0LL;
    v13 = (__int64)KeGetCurrentThread();
    v14 = v7 == 0;
    v15 = 0LL;
    if ( !*(_BYTE *)(a2 + 36) )
    {
      v15 = (struct _KTHREAD *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, v14, (struct _KLOCK_ENTRIES *)v10);
    }
    do
    {
      _m_prefetchw(BugCheckParameter2);
      v16 = *BugCheckParameter2;
      if ( (*BugCheckParameter2 & 1) != 0 || (v16 & 2) != 0 )
      {
        return ExpAcquireFastResourceSharedSlow(
                 (struct _KTHREAD *)BugCheckParameter2,
                 (struct _KTHREAD *)a2,
                 v15,
                 v13,
                 v3);
      }
      v18 = *BugCheckParameter2;
    }
    while ( v18 != _InterlockedCompareExchange64(
                     BugCheckParameter2,
                     v16 ^ ((v16 + 4) ^ v16) & 0xFFFFFFFFFFFFFFFCuLL,
                     v16) );
    if ( (__int64 *)a2 != BugCheckParameter2 + 8 )
    {
      *(_QWORD *)(a2 + 24) = BugCheckParameter2;
    }
    LOBYTE(v12) = 0;
    *(_QWORD *)(a2 + 16) = v13 | v12;
    *(_DWORD *)(a2 + 32) = 1;
    ExpSaveAbHandle(a2, v15, 1);
    _disable();
    ExpAddFastOwnerEntryToThreadList(v13, (__int64)BugCheckParameter2, 0, (_QWORD *)a2);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v21 = *SchedulerAssist;
      do
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
      }
      while ( v22 != v21 );
      if ( (v21 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    return 1;
  }
  else
  {
    *(_DWORD *)(a2 + 32) = v11 + 1;
    return 1;
  }
}
