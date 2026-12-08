/*
 * XREFs of ExAcquireFastResourceExclusive
 * Callers:
 *     DifExAcquireFastResourceExclusiveWrapper
 *     ExAcquireResourceExclusiveLite
 *     ExTryToAcquireResourceExclusiveLite
 *     NtSetInformationJobObject
 *     PspApplyWorkingSetLimitsToProcess
 *     PspFreezeJobTree
 *     PspGetCpuAndMemoryPartitionFromJobList
 *     PspLockJobChain
 *     PspLockJobExclusive
 *     PspLockJobExclusiveUnlessRoot
 *     PspLockJobsAndProcessExclusive
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobCpuPartition
 *     PspSetJobMemoryPartition
 *     PspSetPagePriorityLimitJobTree
 *     PspSetQuotaLimits
 * Callees:
 *     ExpAcquireFastResourceExclusiveSlow
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceExclusive(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rbx
  char v6; // al
  char v7; // r12
  __int64 v8; // rdi
  int v9; // r15d
  __int16 v10; // r8
  unsigned __int8 v11; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v13; // rdx
  __int64 v14; // rdx
  AutoBoost *v15; // r13
  struct _KTHREAD ***v16; // rdx
  char v17; // cl
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rax
  struct _KTHREAD **SparePtr; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett

  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    v6 = 0;
    v7 = 9;
    v8 = 0LL;
    v9 = 8;
  }
  else
  {
    v8 = 0LL;
    v6 = 1;
    v9 = 0;
    v7 = 1;
  }
  v10 = *(_WORD *)(BugCheckParameter2 + 26);
  if ( (v10 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v11 = v6 + 1;
  CurrentIrql = KeGetCurrentIrql();
  v13 = KeGetCurrentThread();
  if ( CurrentIrql > v11 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v11, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v10 & 8) == 0 && (v13->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (v13->MiscFlags & 0x400) == 0 && !v13->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v15 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, v9 == 0, v3);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 0LL) )
  {
    v16 = (struct _KTHREAD ***)(BugCheckParameter2 + 64);
    LOBYTE(v8) = 0;
    *(_QWORD *)(BugCheckParameter2 + 80) = (unsigned __int64)CurrentThread | v8;
    *(_DWORD *)(BugCheckParameter2 + 96) = 1;
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v15 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        v17 = (16 * *((_BYTE *)v15 + 36)) | (4 * *((_BYTE *)v15 - 48 * (*((_BYTE *)v15 + 36) & 0x7F) - 1)) & 0xC | 3;
        v16 = (struct _KTHREAD ***)(BugCheckParameter2 + 64);
      }
      else
      {
        v17 = (2 * (*((_BYTE *)v15 + 8) & 0x3F)) | 1;
      }
      *(_BYTE *)(BugCheckParameter2 + 100) = v17;
    }
    _disable();
    p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
    SparePtr = (struct _KTHREAD **)CurrentThread[1].WaitBlock[3].SparePtr;
    if ( SparePtr[1] != (struct _KTHREAD *)&CurrentThread[1].LastXStateSaveDebugInfo )
    {
      __fastfail(3u);
    }
    *v16 = SparePtr;
    *(_QWORD *)(BugCheckParameter2 + 72) = p_LastXStateSaveDebugInfo;
    SparePtr[1] = (struct _KTHREAD *)v16;
    *p_LastXStateSaveDebugInfo = (unsigned __int64)v16;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v23 = *SchedulerAssist;
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange(SchedulerAssist, v23 & 0xFFDFFFFF, v23);
      }
      while ( v24 != v23 );
      if ( (v23 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    return 1;
  }
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 80) == CurrentThread )
  {
    ++*(_DWORD *)(BugCheckParameter2 + 96);
    if ( v15 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (unsigned __int64)v15);
    }
    return 1;
  }
  if ( v9 )
  {
    ExpAcquireFastResourceExclusiveSlow((signed __int64 *)BugCheckParameter2, v14, CurrentThread, v15, v7);
    return 1;
  }
  if ( v15 )
  {
    KeAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (unsigned __int64)v15);
  }
  return 0;
}
