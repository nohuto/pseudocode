/*
 * XREFs of WfpRefOrderEntry @ 0x140171740
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x140170CB8 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpPacketQueueEventNotifyFn @ 0x140171160 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 */

void __fastcall WfpRefOrderEntry(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock(&qword_140233F58, &LockHandle);
  ++*(_DWORD *)(a1 + 40);
  WfpReleaseSmallWriteLock(v2, &LockHandle);
}
