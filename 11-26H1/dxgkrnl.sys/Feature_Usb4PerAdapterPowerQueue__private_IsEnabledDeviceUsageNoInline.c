/*
 * XREFs of Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkPowerOnOffMonitor
 * Callees:
 *     Feature_Usb4PerAdapterPowerQueue__private_IsEnabledFallback
 */

__int64 Feature_Usb4PerAdapterPowerQueue__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Usb4PerAdapterPowerQueue__private_featureState & 0x10) != 0 )
  {
    return Feature_Usb4PerAdapterPowerQueue__private_featureState & 1;
  }
  else
  {
    return Feature_Usb4PerAdapterPowerQueue__private_IsEnabledFallback(
             (unsigned int)Feature_Usb4PerAdapterPowerQueue__private_featureState,
             3);
  }
}
