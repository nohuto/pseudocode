/*
 * XREFs of Feature_UxSettingTest__private_ReportUsage
 * Callers:
 *     Feature_UxSettingTest_IsEnabledWithReporting
 * Callees:
 *     Feature_UxSettingTest__private_ReportUsageFallback
 *     wil_details_FeatureReporting_ReportUsageToService
 */

void __fastcall Feature_UxSettingTest__private_ReportUsage(int a1)
{
  int v1; // edx
  char v2; // [rsp+38h] [rbp+10h]

  if ( a1 )
  {
    if ( a1 == 3 )
    {
      v2 = Feature_UxSettingTest__private_featureState;
      if ( (Feature_UxSettingTest__private_featureState & 0x10) != 0 )
      {
        return;
      }
      v1 = 3;
      goto LABEL_9;
    }
    if ( a1 != 4 )
    {
      wil_details_FeatureReporting_ReportUsageToService((__int64)&Feature_UxSettingTest__private_descriptor, 1, a1, 1LL);
      return;
    }
    v2 = Feature_UxSettingTest__private_featureState;
    if ( (Feature_UxSettingTest__private_featureState & 0x20) == 0 )
    {
      v1 = 4;
LABEL_9:
      Feature_UxSettingTest__private_ReportUsageFallback(v2, v1);
    }
  }
}
