/*
 * XREFs of Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x140023588
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x140023650 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x140041B84 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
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
                         &Feature_JunctionRedirectionTrust__private_descriptor,
                         __PAIR64__(HIDWORD(v1), Feature_JunctionRedirectionTrust__private_featureState | 1u),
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
      3LL,
      &Feature_JunctionRedirectionTrust__private_descriptor);
  }
}
