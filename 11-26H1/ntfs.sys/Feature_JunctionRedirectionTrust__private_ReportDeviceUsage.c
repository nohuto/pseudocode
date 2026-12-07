/*
 * XREFs of Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 * Callers:
 *     NtfsGetReparsePointValue
 *     NtfsSetReparsePointInternal
 * Callees:
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void Feature_JunctionRedirectionTrust__private_ReportDeviceUsage()
{
  char v0; // [rsp+30h] [rbp-28h]
  __int64 v1; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v2; // [rsp+68h] [rbp+10h]

  v1 = (unsigned int)Feature_JunctionRedirectionTrust__private_featureState;
  if ( (Feature_JunctionRedirectionTrust__private_featureState & 0x10) == 0 )
  {
    v2 = __PAIR64__(HIDWORD(v1), Feature_JunctionRedirectionTrust__private_featureState | 1u);
    LODWORD(v1) = 3;
    if ( (unsigned int)wil_details_FeatureReporting_ReportUsageToServiceDirect(
                         (__int64)&Feature_JunctionRedirectionTrust__private_descriptor,
                         (_RTL_FEATURE_USAGE_REPORT)__PAIR64__(
                                                      HIDWORD(v1),
                                                      Feature_JunctionRedirectionTrust__private_featureState | 1u),
                         2LL) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        v0 = 0;
        g_wil_details_pfnFeatureLoggingHook(
          24598032LL,
          &Feature_JunctionRedirectionTrust_logged_traits,
          0LL,
          1LL,
          &v1,
          0LL,
          v0,
          1LL);
      }
    }
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v2,
      3,
      (__int64)&Feature_JunctionRedirectionTrust__private_descriptor);
  }
}
