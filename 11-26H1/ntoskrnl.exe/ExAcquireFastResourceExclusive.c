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
  struct _KTHREAD *CurrentThread; // rbx
  char v5; // al
  char v6; // r12
  __int64 v7; // rdi
  int v8; // r15d
  __int16 v9; // r8
  unsigned __int8 v10; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v12; // rdx
  __int64 v13; // rdx
  AutoBoost *v14; // r13
  struct _KTHREAD ***v15; // rdx
  char v16; // cl
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rax
  struct _KTHREAD **SparePtr; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett

  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    v5 = 0;
    v6 = 9;
    v7 = 0LL;
    v8 = 8;
  }
  else
  {
    v7 = 0LL;
    v5 = 1;
    v8 = 0;
    v6 = 1;
  }
  v9 = *(_WORD *)(BugCheckParameter2 + 26);
  if ( (v9 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v10 = v5 + 1;
  CurrentIrql = KeGetCurrentIrql();
  v12 = KeGetCurrentThread();
  if ( CurrentIrql > v10 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v10, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v9 & 8) == 0 && (v12->ApcState.InProgressFlags & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (v12->MiscFlags & 0x400) == 0 && !v12->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 0LL) )
  {
    v15 = (struct _KTHREAD ***)(BugCheckParameter2 + 64);
    LOBYTE(v7) = 0;
    *(_QWORD *)(BugCheckParameter2 + 80) = (unsigned __int64)CurrentThread | v7;
    *(_DWORD *)(BugCheckParameter2 + 96) = 1;
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v14 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        v16 = (16 * *((_BYTE *)v14 + 36)) | (4 * *((_BYTE *)v14 - 48 * (*((_BYTE *)v14 + 36) & 0x7F) - 1)) & 0xC | 3;
        v15 = (struct _KTHREAD ***)(BugCheckParameter2 + 64);
      }
      else
      {
        v16 = (2 * (*((_BYTE *)v14 + 8) & 0x3F)) | 1;
      }
      *(_BYTE *)(BugCheckParameter2 + 100) = v16;
    }
    _disable();
    p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
    SparePtr = (struct _KTHREAD **)CurrentThread[1].WaitBlock[3].SparePtr;
    if ( SparePtr[1] != (struct _KTHREAD *)&CurrentThread[1].LastXStateSaveDebugInfo )
    {
      __fastfail(3u);
    }
    *v15 = SparePtr;
    *(_QWORD *)(BugCheckParameter2 + 72) = p_LastXStateSaveDebugInfo;
    SparePtr[1] = (struct _KTHREAD *)v15;
    *p_LastXStateSaveDebugInfo = (unsigned __int64)v15;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v22 = *SchedulerAssist;
      do
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
      }
      while ( v23 != v22 );
      if ( (v22 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    return 1;
  }
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 80) == CurrentThread )
  {
    ++*(_DWORD *)(BugCheckParameter2 + 96);
    if ( v14 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (unsigned __int64)v14);
    }
    return 1;
  }
  if ( v8 )
  {
    ExpAcquireFastResourceExclusiveSlow((signed __int64 *)BugCheckParameter2, v13, CurrentThread, v14, v6);
    return 1;
  }
  if ( v14 )
  {
    KeAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (unsigned __int64)v14);
  }
  return 0;
}
