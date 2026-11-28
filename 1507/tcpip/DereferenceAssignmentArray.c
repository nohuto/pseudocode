/*
 * XREFs of DereferenceAssignmentArray @ 0x1C005E4B8
 * Callers:
 *     InetReleasePort @ 0x1C005D9D4 (InetReleasePort.c)
 *     InetReleaseWeakReferencePort @ 0x1C005E404 (InetReleaseWeakReferencePort.c)
 *     UdpEnumerateEndpoints @ 0x1C007657C (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C007C80C (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0118C8C (TcpEnumerateBoundEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C018D60C (InetContinueEnumeratePort.c)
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
