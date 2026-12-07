/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  int v5; // esi
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  v5 = *(_DWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)&v7,
                     (volatile signed __int32 *)&Feature_ShadowAdmin__private_reporting,
                     a3,
                     SHIDWORD(a2),
                     1)
                 + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(60288851, a3, (v3 >> 11) & 1);
  }
  return v5 == 0;
}
