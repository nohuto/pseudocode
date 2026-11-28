/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1805828A0
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180582824 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800E4DFC (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180148F30 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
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
                     1u)
                 + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(60288851, a3, (v3 >> 11) & 1);
  return v5 == 0;
}
