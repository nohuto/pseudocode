/*
 * XREFs of TcpipUpdateUroDisabledMask @ 0x14012E8F4
 * Callers:
 *     UdpIncompatibleUroCalloutNotify @ 0x14012E8D0 (UdpIncompatibleUroCalloutNotify.c)
 *     UdpOffloadSetUro @ 0x14016B978 (UdpOffloadSetUro.c)
 *     IpAttachIpsClient @ 0x140192190 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140193430 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 */

void __fastcall TcpipUpdateUroDisabledMask(unsigned int a1, char a2)
{
  KIRQL v3; // bl

  if ( a2 )
    _interlockedbittestandset(&UroDisabledMask, a1);
  else
    _interlockedbittestandreset(&UroDisabledMask, a1);
  _InterlockedIncrement(&UdpUsoEpoch);
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
  UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(a1);
  KeReleaseSpinLock(&qword_140230868, v3);
}
