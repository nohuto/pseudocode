/*
 * XREFs of DpiFdoIsPostDevice
 * Callers:
 *     DpiAcquirePostDisplayOwnership
 *     DpiFdoDispatchIoctl
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSurpriseRemoval
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiGdoDispatchInternalIoctl
 *     DpiGetAdapterInfo
 *     DpiGetDbgInfoAdapters
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiPnpNotifyGdi
 *     DpiPollAllDisplayChildren
 * Callees:
 *     <none>
 */

bool __fastcall DpiFdoIsPostDevice(__int64 a1)
{
  return a1 && qword_14016B150 == a1;
}
