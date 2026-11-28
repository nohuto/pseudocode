/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x140115318
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     TlShimReleaseLayerCache @ 0x1400A8D70 (TlShimReleaseLayerCache.c)
 *     TlShimpPurgeLayerCache @ 0x1400A8DFC (TlShimpPurgeLayerCache.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

__int64 __fastcall TlShimCacheMatchedFilterList(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        _WORD *a6)
{
  __int64 v10; // rax
  unsigned int v11; // r15d
  KSPIN_LOCK v12; // rbx
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK v14; // rax
  void *v15; // rcx
  __int64 v17; // rdx
  KSPIN_LOCK v18; // rax
  KSPIN_LOCK *v19; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  a6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = WfpPoolAllocNonPaged(64LL, 0x636C7354u, (__int64 *)&a6);
  v11 = v10;
  if ( v10 )
  {
    v15 = a6;
  }
  else
  {
    v12 = (KSPIN_LOCK)a6;
    a6[24] = a2;
    v13 = v12 + 16;
    *(_DWORD *)(v12 + 44) = a3;
    *(_DWORD *)(v12 + 40) = a4;
    *(_QWORD *)(v12 + 32) = 0LL;
    if ( *(_QWORD *)a5 == a5 )
    {
      *(_QWORD *)(v12 + 24) = v12 + 16;
      *(_QWORD *)v13 = v13;
    }
    else
    {
      *(_OWORD *)v13 = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)v13 + 8LL) = v13;
      **(_QWORD **)(v12 + 24) = v13;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *(_DWORD *)(v12 + 52) = 1;
    *(_BYTE *)(v12 + 56) = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v14 = SpinLock[43];
    if ( !v14 )
      goto LABEL_7;
    v17 = SpinLock[43];
    while ( 1 )
    {
      a6 = (_WORD *)v17;
      if ( *(_WORD *)(v17 + 48) == a2 )
        break;
      v17 = *(_QWORD *)v17;
      if ( v17 == v14 )
        goto LABEL_16;
    }
    TlShimpPurgeLayerCache((__int64)SpinLock, v17);
    TlShimReleaseLayerCache((__int64)&a6);
LABEL_16:
    v18 = SpinLock[43];
    if ( v18 )
    {
      v19 = *(KSPIN_LOCK **)(v18 + 8);
      if ( *v19 != v18 )
        __fastfail(3u);
      *(_QWORD *)v12 = v18;
      *(_QWORD *)(v12 + 8) = v19;
      *v19 = v12;
      *(_QWORD *)(v18 + 8) = v12;
    }
    else
    {
LABEL_7:
      *(_QWORD *)(v12 + 8) = v12;
      *(_QWORD *)v12 = v12;
      SpinLock[43] = v12;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v15 = 0LL;
  }
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  return v11;
}
