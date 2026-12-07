/*
 * XREFs of TcpGetPortPoolInCurrentCompartment
 * Callers:
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateListeners
 *     TcpEnumerateListeners_scrap
 * Callees:
 *     GetCurrentThreadCompartmentId
 *     InetGetCompartmentUnderLock
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 TcpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  PKSPIN_LOCK v1; // rbx
  int v2; // edi
  __int64 v3; // rax
  volatile signed __int32 *CompartmentUnderLock; // rdi
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v1 = TcpCompartmentSet;
  v2 = CurrentThreadCompartmentId;
  v6 = 0;
  v7 = 0;
  if ( CurrentThreadCompartmentId == 1 )
  {
    v3 = *(_QWORD *)(TcpCompartmentSet[41] + 32);
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet, &v7, &v6);
    CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v1, v2, 0);
    RtlReleaseScalableReadLock((__int64)v1, v7, v6);
    v3 = *((_QWORD *)CompartmentUnderLock + 4);
  }
  return *(_QWORD *)v3;
}
