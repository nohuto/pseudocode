/*
 * XREFs of ExReleaseFastResourceShared
 * Callers:
 *     DifExReleaseFastResourceSharedWrapper
 *     NtSetInformationThread
 *     PspCallJobHierarchyCallbacks
 *     PspEnforceLimitsJobPostCallback
 *     PspGetNextChildJob
 *     PspInsertThread
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyProcessIdList
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspUnlockJobShared
 *     PspValidateJobAffinityState
 *     PsSwapProcessWorkingSet
 * Callees:
 *     ExpReleaseFastResourceExclusive
 *     ExpReleaseFastResourceShared
 */

void __fastcall ExReleaseFastResourceShared(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r10
  __int64 v4; // rax
  char v5; // al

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
  if ( (struct _KTHREAD *)(*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(a2 + 37) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( v4 != BugCheckParameter2 )
    {
      if ( v4 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
      }
    }
  }
  if ( (*(_QWORD *)(a2 + 16) & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, a2, 0LL, 0LL);
  }
  v5 = *(_BYTE *)(a2 + 37);
  if ( (v5 & 2) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xBuLL, a2, (unsigned __int64)(v5 & 2) << 15, 0LL);
  }
  if ( (*(_QWORD *)BugCheckParameter2 & 1LL) != 0 )
  {
    ExpReleaseFastResourceExclusive((signed __int64 *)BugCheckParameter2);
  }
  else
  {
    ExpReleaseFastResourceShared((struct _KTHREAD *)BugCheckParameter2, (__int64 *)a2);
  }
}
