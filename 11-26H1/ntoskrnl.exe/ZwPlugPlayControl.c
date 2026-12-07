/*
 * XREFs of ZwPlugPlayControl
 * Callers:
 *     DifZwPlugPlayControlWrapper
 *     PiCMDeleteDeviceWorker
 *     PiCMSetProblem
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGetDeviceInterfaceEnabled
 *     PiPnpRtlGetDeviceRelatedDeviceRoutine
 *     PiPnpRtlGetDeviceRelationsList
 *     PiPnpRtlGetDeviceStatus
 *     PlugPlayGetDeviceProperty
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
