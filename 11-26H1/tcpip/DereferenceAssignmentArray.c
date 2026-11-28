/*
 * XREFs of DereferenceAssignmentArray @ 0x1400C1B40
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x140063EE0 (InetAcquireSpecificPortUnderLock.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleaseWeakReferencePort @ 0x1400C16D0 (InetReleaseWeakReferencePort.c)
 *     InetReleasePortUnderLock @ 0x1400C18B0 (InetReleasePortUnderLock.c)
 *     SelectPortFromRange @ 0x1400F39B8 (SelectPortFromRange.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     <none>
 */

void __fastcall DereferenceAssignmentArray(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
