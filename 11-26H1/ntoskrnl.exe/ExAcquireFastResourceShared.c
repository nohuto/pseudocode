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
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR v9; // r9
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // r15
  struct _KTHREAD *v13; // r14
  signed __int64 v14; // rax
  __int64 v16; // rtt
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett

  v3 = 2;
  v5 = *((_WORD *)BugCheckParameter2 + 13);
  if ( a3 )
  {
    v3 = 10;
  }
  if ( (v5 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > (unsigned __int8)(((v3 & 8) == 0) + 1) )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2LL - ((v3 & 8) != 0), 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v5 & 8) == 0 && (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !ExAreApcsDisabledForThread(CurrentIrql, (__int64)CurrentThread) )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(a2 + 37) & 2) == 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( v9 )
    {
      if ( (__int64 *)v9 != BugCheckParameter2 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, v9, 0LL);
      }
      if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
      {
        KeBugCheckEx(0x1C6u, 2uLL, a2, *(_QWORD *)(a2 + 24), 0LL);
      }
    }
  }
  v10 = *(_DWORD *)(a2 + 32);
  if ( !v10 || (*(_BYTE *)(a2 + 37) & 4) != 0 )
  {
    v11 = 0LL;
    v12 = (__int64)KeGetCurrentThread();
    v13 = 0LL;
    if ( !*(_BYTE *)(a2 + 36) )
    {
      v13 = (struct _KTHREAD *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
    }
    do
    {
      _m_prefetchw(BugCheckParameter2);
      v14 = *BugCheckParameter2;
      if ( (*BugCheckParameter2 & 1) != 0 || (v14 & 2) != 0 )
      {
        return ExpAcquireFastResourceSharedSlow(
                 (struct _KTHREAD *)BugCheckParameter2,
                 (struct _KTHREAD *)a2,
                 v13,
                 v12,
                 v3);
      }
      v16 = *BugCheckParameter2;
    }
    while ( v16 != _InterlockedCompareExchange64(
                     BugCheckParameter2,
                     v14 ^ ((v14 + 4) ^ v14) & 0xFFFFFFFFFFFFFFFCuLL,
                     v14) );
    if ( (__int64 *)a2 != BugCheckParameter2 + 8 )
    {
      *(_QWORD *)(a2 + 24) = BugCheckParameter2;
    }
    LOBYTE(v11) = 0;
    *(_QWORD *)(a2 + 16) = v12 | v11;
    *(_DWORD *)(a2 + 32) = 1;
    ExpSaveAbHandle(a2, v13, 1);
    _disable();
    ExpAddFastOwnerEntryToThreadList(v12, (__int64)BugCheckParameter2, 0, (_QWORD *)a2);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v19 = *SchedulerAssist;
      do
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
      }
      while ( v20 != v19 );
      if ( (v19 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    return 1;
  }
  else
  {
    *(_DWORD *)(a2 + 32) = v10 + 1;
    return 1;
  }
}
