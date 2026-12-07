/*
 * XREFs of CmpClaimGlobalQuota
 * Callers:
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     HvpAddBin
 *     HvpAllocateNonPagedBin
 *     HvpBuildMapForMemoryBackedHive
 *     HvpMapHiveImageFromViewMap
 * Callees:
 *     CmpUpdateGlobalQuotaAllowed
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

char __fastcall CmpClaimGlobalQuota(__int64 a1)
{
  __int64 v1; // r8
  _WORK_QUEUE_ITEM *Pool2; // rax

  CmpUpdateGlobalQuotaAllowed(a1);
  if ( !(_DWORD)v1 || v1 >= CmpGlobalQuotaAllowed - CmpGlobalQuotaUsed )
  {
    return 0;
  }
  _InterlockedAdd((volatile signed __int32 *)&CmpGlobalQuotaUsed, v1);
  if ( CmpGlobalQuotaUsed > (unsigned __int64)CmpGlobalQuotaWarning
    && !CmpQuotaWarningPopupDisplayed
    && ExReadyForErrors )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '  MC');
    if ( Pool2 )
    {
      CmpQuotaWarningPopupDisplayed = 1;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))CmpQuotaWarningWorker;
      Pool2->Parameter = Pool2;
      Pool2->List.Flink = 0LL;
      ExQueueWorkItem(Pool2, DelayedWorkQueue);
    }
  }
  return 1;
}
