/*
 * XREFs of ?GetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800DB3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x18002E9D4 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::GetValue(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this)
{
  BOOL BoolValueFromHKCUHKLM; // eax
  char v2; // cl
  char v3; // bl

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"EnableAutoTray");
  v2 = 0;
  if ( BoolValueFromHKCUHKLM )
  {
    v3 = 0;
    v2 = 1;
  }
  else
  {
    v3 = 1;
  }
  byte_180372108 = v2;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
  return v3;
}
