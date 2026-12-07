/*
 * XREFs of WfpCompleteOrderEntry
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl
 *     WfpSignalIPsecDecryptCompleteInternal
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpDrainOrderList
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpCompleteOrderEntry(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_140233F58, &LockHandle);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  WfpReleaseSmallWriteLock(v9, &LockHandle);
  WfpDrainOrderList();
}
