/*
 * XREFs of WfpAleRemoveEndpoint @ 0x1401533BC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 */

void __fastcall WfpAleRemoveEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  __int64 v4; // rdi
  int i; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 384LL * ((unsigned int)v1 & (*(_DWORD *)endpointHandleTable - 1));
  v4 = v3 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + endpointHandleTable + 64), &LockHandle);
  for ( i = 0; i <= *(_DWORD *)(v4 + 72); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + v4 + 128) )
      ;
  }
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(v3 + endpointHandleTable + 384),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 512),
    0LL);
  WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v3 + endpointHandleTable + 384));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
