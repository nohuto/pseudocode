/*
 * XREFs of WfpAlepNotifyEndpointDeletion @ 0x140120BF0
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAlepNotifyEndpointDeletion(__int64 a1)
{
  _QWORD *v2; // rbx
  void *v3; // rsi
  struct _KLOCK_QUEUE_HANDLE v4; // [rsp+20h] [rbp-28h] BYREF

  memset(&v4, 0, sizeof(v4));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v4, (__int64)"WfpAlepNotifyEndpointDeletion");
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x100000u);
  AleReleaseEndpointLock(a1, &v4);
  v2 = *(_QWORD **)(a1 + 624);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 624) = *v2;
    do
    {
      v3 = v2;
      ((void (__fastcall *)(_QWORD))v2[2])(v2[3]);
      ObfDereferenceObject((PVOID)v2[1]);
      v2 = *(_QWORD **)(a1 + 624);
      if ( v2 )
        *(_QWORD *)(a1 + 624) = *v2;
      ExFreePoolWithTag(v3, 0);
    }
    while ( v2 );
  }
}
