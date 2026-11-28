/*
 * XREFs of IPSecUpdateFlowHandleStateOnSa @ 0x1C01F73C4
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01F7858 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     IsFlowHandleEntryPresent @ 0x1C01F8640 (IsFlowHandleEntryPresent.c)
 */

void __fastcall IPSecUpdateFlowHandleStateOnSa(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v8; // [rsp+58h] [rbp+18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a2 + 116);
  v9 = 0LL;
  if ( (unsigned int)(v2 - 1) <= 1 )
  {
    if ( !KfdAleAcquireFlowHandleForFlow(a1, a1, &v9) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
      if ( IsFlowHandleEntryPresent(a2, v9, &v8) || (_DWORD)v8 || WfpPoolAllocNonPaged(0x18uLL, 0x6C667049u, &v8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        v5 = v8;
        v8[2] = v9;
        v6 = *(_QWORD *)(a2 + 864);
        *v5 = v6;
        v5[1] = a2 + 864;
        if ( *(_QWORD *)(v6 + 8) != a2 + 864 )
          __fastfail(3u);
        *(_QWORD *)(v6 + 8) = v5;
        *(_QWORD *)(a2 + 864) = v5;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KfdAleUpdateEndpointContextStatus(v9, 1LL, 13803LL);
      }
    }
    if ( v9 )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
}
