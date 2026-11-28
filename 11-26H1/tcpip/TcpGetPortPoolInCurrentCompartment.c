/*
 * XREFs of TcpGetPortPoolInCurrentCompartment @ 0x140093430
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400934C0 (GetCurrentThreadCompartmentId.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  PKSPIN_LOCK v1; // rbx
  NET_IF_COMPARTMENT_ID v2; // edi
  __int64 v3; // rax
  __int64 CompartmentUnderLock; // rdi

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v1 = TcpCompartmentSet;
  v2 = CurrentThreadCompartmentId;
  if ( CurrentThreadCompartmentId == 1 )
  {
    v3 = *(_QWORD *)(TcpCompartmentSet[41] + 32);
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v1, v2, 0LL);
    RtlReleaseScalableReadLock(v1, 0LL, 0LL);
    v3 = *(_QWORD *)(CompartmentUnderLock + 32);
  }
  return *(_QWORD *)v3;
}
