/*
 * XREFs of Feature_AdminlessElevatedToken__private_ReportDeviceUsage
 * Callers:
 *     NtQueryInformationToken
 *     SepLogonSystemManagedAdmin
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_AdminlessElevatedToken__private_ReportDeviceUsage()
{
  char v0; // [rsp+30h] [rbp+8h]

  if ( (Feature_AdminlessElevatedToken__private_featureState & 0x10) == 0 )
  {
    v0 = Feature_AdminlessElevatedToken__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_AdminlessElevatedToken__private_descriptor,
      Feature_AdminlessElevatedToken__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v0,
      3,
      (__int64)&Feature_AdminlessElevatedToken__private_descriptor);
  }
}
