/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1400A150C
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1400A1484 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14002A3AC (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x14005B640 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v6; // esi
  _BYTE v8[56]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v8,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2))[4];
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), a3, (v3 >> 11) & 1);
  return v6 == 0;
}
