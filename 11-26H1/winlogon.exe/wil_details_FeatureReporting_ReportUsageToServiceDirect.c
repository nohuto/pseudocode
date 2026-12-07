/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  int v6; // esi
  __int64 v8; // [rsp+20h] [rbp-48h]
  _BYTE v9[56]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v9,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2),
         v8)[4];
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v5, (v3 >> 11) & 1);
  }
  return v6 == 0;
}
