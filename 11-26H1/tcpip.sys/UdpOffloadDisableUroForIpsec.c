/*
 * XREFs of UdpOffloadDisableUroForIpsec
 * Callers:
 *     InetAcquirePort
 *     TcpBindEndpointRequestInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
 */

void UdpOffloadDisableUroForIpsec()
{
  KIRQL v0; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
  if ( ++dword_14022D3B4 == 1 )
  {
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(39);
  }
  KeReleaseSpinLock(&qword_140230868, v0);
}
