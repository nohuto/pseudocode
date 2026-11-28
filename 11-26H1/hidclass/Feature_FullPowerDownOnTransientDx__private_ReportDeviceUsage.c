/*
 * XREFs of Feature_FullPowerDownOnTransientDx__private_ReportDeviceUsage @ 0x180026098
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800219D8 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x180021C70 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 */

void Feature_FullPowerDownOnTransientDx__private_ReportDeviceUsage()
{
  __int64 Flink_low; // [rsp+30h] [rbp+8h]

  Flink_low = LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
  if ( ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 0x10) == 0 )
  {
    LODWORD(Flink_low) = LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_FullPowerDownOnTransientDx__private_descriptor,
      Flink_low,
      3LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      Flink_low,
      3,
      (__int64)&Feature_FullPowerDownOnTransientDx__private_descriptor);
  }
}
