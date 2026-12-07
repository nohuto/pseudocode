/*
 * XREFs of PnpDeleteDeviceActionRequest
 * Callers:
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiQueueDeviceRequest
 *     PnpDeviceActionWorker
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRemoveDeviceActionRequests
 * Callees:
 *     ExFreePoolWithTag
 *     PiPdcDeactivate
 */

void __fastcall PnpDeleteDeviceActionRequest(PVOID P)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 20, 0xFFFFFFFF) == 1 )
  {
    PiPdcDeactivate(*((_QWORD *)P + 4));
    *((_QWORD *)P + 4) = 0LL;
    ExFreePoolWithTag(P, '2pnP');
  }
}
