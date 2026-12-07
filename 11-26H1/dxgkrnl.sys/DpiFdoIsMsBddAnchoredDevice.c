/*
 * XREFs of DpiFdoIsMsBddAnchoredDevice
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 *     DpGetMSBDDDisplayInfoPlusEdid
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSystemPower
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DxgkSetDeviceCandidateTarget
 * Callees:
 *     <none>
 */

bool __fastcall DpiFdoIsMsBddAnchoredDevice(__int64 a1)
{
  return a1 && qword_14016B1F8 == a1;
}
