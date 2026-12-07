/*
 * XREFs of UdpOffloadEnableUroForIpsec
 * Callers:
 *     InetReleasePort
 *     TcpCloseEndpointWorkQueueRoutine
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock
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
  {
    UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(40);
  }
  KeReleaseSpinLock(&qword_140230868, v2);
}
