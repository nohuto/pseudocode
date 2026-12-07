/*
 * XREFs of Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CopyInstance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 *     ?CopyWithoutOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 *     ?DxgMiniportQueryMonitorInterfaceCB@@YAJQEAXW4_DXGK_MONITOR_INTERFACE_VERSION@@PEAPEBU_DXGK_MONITOR_INTERFACE@@@Z
 *     ?HasOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 *     ?HasOverrides@MultiMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 *     ?LoadDescriptorOverridesFromRegistry@DisplayIdMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 *     ?LoadDescriptorOverridesFromRegistry@MultiMonitorDescriptor@DxgMonitor@@UEAAJAEBVIMonitorRegistry@2@@Z
 *     ?OnDeviceNodeReady@MonitorDescriptorState@DxgMonitor@@QEAAXAEA_N@Z
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 *     ?UnloadDescriptorOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEAAXXZ
 *     ?UnloadDescriptorOverrides@MultiMonitorDescriptor@DxgMonitor@@UEAAXXZ
 *     DpiDxgkDdiQueryDeviceDescriptor
 *     DpiFdoInitializeFdo
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiPdoGetDeviceDescriptor
 *     DpiQueryDisplayIDDescriptor
 * Callees:
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledFallback
 */

__int64 Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SetMonitorDescriptorOverride__private_featureState & 0x10) != 0 )
  {
    return Feature_SetMonitorDescriptorOverride__private_featureState & 1;
  }
  else
  {
    return Feature_SetMonitorDescriptorOverride__private_IsEnabledFallback(
             (unsigned int)Feature_SetMonitorDescriptorOverride__private_featureState,
             3);
  }
}
