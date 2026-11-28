/*
 * XREFs of WfpCompleteOrderEntry @ 0x1C013CE3C
 * Callers:
 *     WfpAssociatePacketQueueContextToNbl @ 0x1C013CDA8 (WfpAssociatePacketQueueContextToNbl.c)
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1C013D91C (WfpSignalIPsecDecryptCompleteInternal.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     WfpDrainOrderList @ 0x1C013CFF4 (WfpDrainOrderList.c)
 */

__int64 __fastcall WfpCompleteOrderEntry(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rcx
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01C40D8, &v11);
  *(_DWORD *)(a1 + 28) = a5;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  WfpReleaseSmallWriteLock(v9, &v11);
  return WfpDrainOrderList();
}
