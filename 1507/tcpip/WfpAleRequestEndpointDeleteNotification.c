/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C0001C90
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0001B70 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  void *v6; // r14
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v16; // rax
  void *v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v9 = WfpAleAcquireEndpointContextFromHandle(a2, &v18);
  if ( v9 )
  {
    v16 = WfpReportSysErrorAsNtStatus(v10, "WfpAleAcquireEndpointContextFromHandle", v9);
    v13 = v18;
    v11 = v16;
LABEL_4:
    if ( !v11 )
      goto LABEL_5;
    goto LABEL_10;
  }
  v11 = WfpPoolAllocNonPaged(0x28uLL, 0x4E446C41u);
  if ( !v11 )
  {
    v12 = v17;
    memset(v17, 0, 0x28uLL);
    ObfReferenceObject(Object);
    *((_QWORD *)v17 + 1) = Object;
    v12[2] = a3;
    v12[3] = a4;
    v13 = v18;
    v14 = v18;
    v12[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
    RtlAcquireWriteLock(v14, &LockHandle);
    v6 = v17;
    *(_QWORD *)v17 = *(_QWORD *)(v13 + 584);
    *(_QWORD *)(v13 + 584) = v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a5 = v12[4];
    goto LABEL_4;
  }
  v6 = v17;
  v13 = v18;
LABEL_10:
  if ( v6 )
    WfpPoolFree(&v17);
LABEL_5:
  if ( v13 )
    WfpAleDecrementWaitRef(v13 + 104);
  return (unsigned int)v11;
}
