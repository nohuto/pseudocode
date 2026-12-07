/*
 * XREFs of PspValidateCreateProcessProtection
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     RtlTestProtectedAccess
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall PspValidateCreateProcessProtection(__int64 a1, __int64 a2, char a3, char a4, PS_PROTECTION Source)
{
  unsigned int v5; // edi
  unsigned __int64 v7; // rbx
  char v8; // [rsp+30h] [rbp+8h]

  v5 = 0;
  if ( (a4 & 4) != 0 && a3 && (*(_DWORD *)(a2 + 8) & 0x800LL) == 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 1530);
    if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
    {
      v8 = Feature_ID51912085__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_ID51912085__private_descriptor,
        Feature_ID51912085__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v8,
        3,
        (__int64)&Feature_ID51912085__private_descriptor);
    }
    if ( (dword_140BE6424[3 * (v7 >> 4)] & 0x40) != 0 && !RtlTestProtectedAccess(Source, (PS_PROTECTION)v7) )
    {
      return (unsigned int)-1073741811;
    }
  }
  return v5;
}
