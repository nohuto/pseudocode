/*
 * XREFs of UdpOffloadEnableUroForIpsec @ 0x14016B85C
 * Callers:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void UdpOffloadEnableUroForIpsec()
{
  KIRQL v0; // al
  bool v1; // zf
  KIRQL v2; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
  v1 = dword_14022D3B4-- == 1;
  v2 = v0;
  if ( v1 )
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x28u);
  KeReleaseSpinLock(&qword_140230868, v2);
}
