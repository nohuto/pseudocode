/*
 * XREFs of Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 *     ?UpdateMuxPosition@DISPLAY_MUX_MGR@@QEAAXXZ
 *     _lambda_ecc5c23e93841320a9f218f1e95a8977_::operator()
 *     DpiFdoInitializeFdo
 * Callees:
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledFallback
 */

__int64 Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayMux_SynchronousDiscovery__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayMux_SynchronousDiscovery__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayMux_SynchronousDiscovery__private_featureState,
             3);
  }
}
