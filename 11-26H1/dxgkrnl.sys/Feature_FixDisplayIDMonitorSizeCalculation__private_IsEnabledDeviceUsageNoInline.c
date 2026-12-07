/*
 * XREFs of Feature_FixDisplayIDMonitorSizeCalculation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetBasicDisplayParams@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorBasicDisplayParams@@@Z
 * Callees:
 *     Feature_FixDisplayIDMonitorSizeCalculation__private_IsEnabledFallback
 */

__int64 Feature_FixDisplayIDMonitorSizeCalculation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixDisplayIDMonitorSizeCalculation__private_featureState & 0x10) != 0 )
  {
    return Feature_FixDisplayIDMonitorSizeCalculation__private_featureState & 1;
  }
  else
  {
    return Feature_FixDisplayIDMonitorSizeCalculation__private_IsEnabledFallback(
             (unsigned int)Feature_FixDisplayIDMonitorSizeCalculation__private_featureState,
             3);
  }
}
