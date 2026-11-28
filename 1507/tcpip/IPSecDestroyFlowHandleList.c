/*
 * XREFs of IPSecDestroyFlowHandleList @ 0x1C01FDD78
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01FD138 (IPSecAddOutboundSa.c)
 *     IPSecDestroySa @ 0x1C01FDDE8 (IPSecDestroySa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 */

void __fastcall IPSecDestroyFlowHandleList(__int64 a1)
{
  __int64 **v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+8h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
  v2 = (__int64 **)(a1 + 864);
  while ( *v2 != (__int64 *)v2 )
  {
    v3 = *v2;
    v4 = **v2;
    if ( (__int64 **)(*v2)[1] != v2 || *(__int64 **)(v4 + 8) != v3 )
      __fastfail(3u);
    *v2 = (__int64 *)v4;
    *(_QWORD *)(v4 + 8) = v2;
    v6 = v3;
    WfpNamedPoolFree(0x6C667049u, (PVOID *)&v6);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
