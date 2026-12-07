/*
 * XREFs of SepOneWayLinkLogonSessions
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     SepOneWayLinkLogonSessionsEx
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SepOneWayLinkLogonSessions(__int64 a1, void *a2, KPROCESSOR_MODE a3)
{
  char v7; // [rsp+78h] [rbp+20h]

  if ( !(unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  if ( (Feature_AdminlessElevatedToken__private_featureState & 0x10) == 0 )
  {
    v7 = Feature_AdminlessElevatedToken__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_AdminlessElevatedToken__private_descriptor,
      Feature_AdminlessElevatedToken__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v7,
      3,
      (__int64)&Feature_AdminlessElevatedToken__private_descriptor);
  }
  return SepOneWayLinkLogonSessionsEx(a1, a2, a3);
}
