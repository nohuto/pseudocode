/*
 * XREFs of UdpGetPortPoolInCurrentCompartment @ 0x1400933A0
 * Callers:
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400934C0 (GetCurrentThreadCompartmentId.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 */

__int64 UdpGetPortPoolInCurrentCompartment()
{
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  PKSPIN_LOCK v1; // rbx
  NET_IF_COMPARTMENT_ID v2; // edi
  __int64 v3; // rax
  __int64 CompartmentUnderLock; // rdi

  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v1 = UdpCompartmentSet;
  v2 = CurrentThreadCompartmentId;
  if ( CurrentThreadCompartmentId == 1 )
  {
    v3 = *(_QWORD *)(UdpCompartmentSet[41] + 32);
  }
  else
  {
    RtlAcquireScalableReadLock(UdpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v1, v2, 0LL);
    RtlReleaseScalableReadLock(v1, 0LL, 0LL);
    v3 = *(_QWORD *)(CompartmentUnderLock + 32);
  }
  return *(_QWORD *)v3;
}
