/*
 * XREFs of ExReleaseFastResourceExclusive
 * Callers:
 *     DifExReleaseFastResourceExclusiveWrapper
 *     NtSetInformationJobObject
 *     PspApplyWorkingSetLimitsToProcess
 *     PspFreezeJobTree
 *     PspGetCpuAndMemoryPartitionFromJobList
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobCpuPartition
 *     PspSetJobMemoryPartition
 *     PspSetPagePriorityLimitJobTree
 *     PspSetQuotaLimits
 *     PspUnlockJobChain
 *     PspUnlockJobExclusive
 *     PspUnlockJobExclusiveUnlessRoot
 *     PspUnlockJobsAndProcessExclusive
 * Callees:
 *     ExpReleaseFastResourceExclusive
 */

void __fastcall ExReleaseFastResourceExclusive(ULONG_PTR BugCheckParameter2)
{
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r8
  __int64 v3; // rax
  char v4; // al

  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(BugCheckParameter2 + 80) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
  {
    KeBugCheckEx(
      0x1C6u,
      9uLL,
      BugCheckParameter2 + 64,
      *(_QWORD *)(BugCheckParameter2 + 80) & 0xFFFFFFFFFFFFFFFEuLL,
      0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 101) & 2) == 0 )
  {
    v3 = *(_QWORD *)(BugCheckParameter2 + 88);
    if ( v3 != BugCheckParameter2 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, BugCheckParameter2 + 64, *(_QWORD *)(BugCheckParameter2 + 88));
      }
    }
  }
  if ( (*(_QWORD *)(BugCheckParameter2 + 80) & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, BugCheckParameter2 + 64, 0LL, 0LL);
  }
  v4 = *(_BYTE *)(BugCheckParameter2 + 101);
  if ( (v4 & 2) == 0 )
  {
    KeBugCheckEx(0x1C6u, 0xBuLL, BugCheckParameter2 + 64, ((unsigned __int64)(v4 & 2) << 15) | 1, 0LL);
  }
  ExpReleaseFastResourceExclusive((signed __int64 *)BugCheckParameter2);
}
