/*
 * XREFs of HalpDmaQueueAdapter
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeAdapterChannelV2
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall HalpDmaQueueAdapter(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KSPIN_LOCK *v3; // rax
  KSPIN_LOCK **v4; // rcx
  KSPIN_LOCK **v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 160);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v1 + 16, &LockHandle);
  v3 = (KSPIN_LOCK *)(a1 + 168);
  if ( !*(_BYTE *)(a1 + 442) )
  {
    v5 = (KSPIN_LOCK **)v1[21];
    if ( *v5 == v1 + 20 )
    {
      *v3 = (KSPIN_LOCK)(v1 + 20);
      *(_QWORD *)(a1 + 176) = v5;
      *v5 = v3;
      v1[21] = (KSPIN_LOCK)v3;
      goto LABEL_7;
    }
LABEL_5:
    __fastfail(3u);
  }
  v4 = (KSPIN_LOCK **)v1[23];
  if ( *v4 != v1 + 22 )
  {
    goto LABEL_5;
  }
  *v3 = (KSPIN_LOCK)(v1 + 22);
  *(_QWORD *)(a1 + 176) = v4;
  *v4 = v3;
  v1[23] = (KSPIN_LOCK)v3;
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
