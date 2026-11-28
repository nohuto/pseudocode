/*
 * XREFs of AlepInitializeProxyMapping @ 0x1C0143814
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1C0143108 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpHashtableCreate @ 0x1C008D230 (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeProxyMapping(__int64 a1)
{
  unsigned int v2; // edi
  void **v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  RtlAcquireWriteLock(a1, &LockHandle);
  v3 = (void **)(a1 + 648);
  if ( !*v3 )
  {
    v4 = WfpPoolAllocNonPaged(0x28uLL, 0x6C637241u, v3);
    v2 = v4;
    if ( !v4 )
    {
      v5 = WfpHashtableCreate();
      v2 = v5;
      if ( v5 )
      {
        WfpPoolFree(v3);
        *v3 = 0LL;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
