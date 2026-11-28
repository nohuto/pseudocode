/*
 * XREFs of UdpOffloadDisableUroForIpsec @ 0x14016B804
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     InetAcquirePort @ 0x1401381BC (InetAcquirePort.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void UdpOffloadDisableUroForIpsec()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
  if ( ++dword_14022D3B4 == 1 )
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x27u);
  KeReleaseSpinLock(&qword_140230868, v0);
}
