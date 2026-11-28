/*
 * XREFs of WfpDerefOrderEntry @ 0x140170E88
 * Callers:
 *     WfpDrainOrderList @ 0x140170F24 (WfpDrainOrderList.c)
 *     WfpPacketQueueEventNotifyFn @ 0x140171160 (WfpPacketQueueEventNotifyFn.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpDrainOrderList @ 0x140170F24 (WfpDrainOrderList.c)
 */

void __fastcall WfpDerefOrderEntry(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // edx
  struct _KLOCK_QUEUE_HANDLE v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = (void *)a1;
  memset(&v5, 0, sizeof(v5));
  v2 = 0;
  WfpAcquireSpinLock(&qword_140233F58, &v5);
  v4 = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = v4 - 1;
  if ( v4 == 2 && *(_DWORD *)(a1 + 44) )
  {
    v2 = 1;
    *(_DWORD *)(a1 + 32) = -1073741823;
    *(_DWORD *)(a1 + 36) = 1;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( v4 == 1 && !*(_DWORD *)(a1 + 44) )
    WfpPoolFree(&v6);
  WfpReleaseSmallWriteLock(v3, &v5);
  if ( v2 )
    WfpDrainOrderList();
}
