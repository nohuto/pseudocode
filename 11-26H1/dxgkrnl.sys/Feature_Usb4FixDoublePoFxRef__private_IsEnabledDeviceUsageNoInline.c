/*
 * XREFs of Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAJU_LUID@@I@Z
 *     ?CancelSkippedDepartures@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 *     ?RemoveUsb4HRPowerRefInternal@Usb4HostRouterPoFxRefv2@DxgMonitor@@AEAAJXZ
 *     ?ReportHpdDepartureSkipped@MonitorUsb4State@DxgMonitor@@QEAAXXZ
 *     _lambda_530414ae578fda0524dac7b39ec16cce_::operator()
 *     _lambda_6986331782c4a1d23c250123faef507d_::operator()
 * Callees:
 *     Feature_Usb4FixDoublePoFxRef__private_IsEnabledFallback
 */

__int64 Feature_Usb4FixDoublePoFxRef__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Usb4FixDoublePoFxRef__private_featureState & 0x10) != 0 )
  {
    return Feature_Usb4FixDoublePoFxRef__private_featureState & 1;
  }
  else
  {
    return Feature_Usb4FixDoublePoFxRef__private_IsEnabledFallback(
             (unsigned int)Feature_Usb4FixDoublePoFxRef__private_featureState,
             3);
  }
}
