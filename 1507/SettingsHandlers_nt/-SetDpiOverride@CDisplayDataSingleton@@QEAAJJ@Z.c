/*
 * XREFs of ?SetDpiOverride@CDisplayDataSingleton@@QEAAJJ@Z @ 0x1800C1668
 * Callers:
 *     ?SetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2DD0 (-SetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 */

__int64 __fastcall CDisplayDataSingleton::SetDpiOverride(CDisplayDataSingleton *this, int a2)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  dword_18037174C = a2;
  v3 = (unsigned int *)&v4;
  LOBYTE(word_180371750) = 1;
  v4 = 13;
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
    (__int64)&g_DisplayDataSingleton,
    &v3);
  v4 = 11;
  v3 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
    (__int64)&g_DisplayDataSingleton,
    &v3);
  return 0LL;
}
