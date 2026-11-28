/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0166EC0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0167E90 (IppUpdateIpsServiceChainsForClient.c)
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  struct _IO_WORKITEM *v5; // rcx
  void *v6; // rcx
  struct _NDIS_GENERIC_OBJECT *v7; // rcx
  void *v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(*((_QWORD *)Context + 2) + 17600LL, &LockHandle);
  v3 = *(_QWORD **)Context;
  v4 = (PVOID *)*((_QWORD *)Context + 1);
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || *v4 != Context )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  IppUpdateIpsServiceChainsForClient(Context, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8));
  v5 = (struct _IO_WORKITEM *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 8) = 0LL;
  IoFreeWorkItem(v5);
  v6 = (void *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 14) = 0LL;
  NdisFreeNetBufferListPool(v6);
  v7 = (struct _NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 11);
  *((_QWORD *)Context + 12) = 0LL;
  NdisFreeGenericObject(v7);
  v8 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 11) = 0LL;
  NmrProviderDetachClientComplete(v8);
}
