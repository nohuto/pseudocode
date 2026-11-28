/*
 * XREFs of ?OnAutoRotationStateChanged@DisplayRotationLockSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800C8B00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 */

void __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::OnAutoRotationStateChanged(
        SystemSettings::DataModel::DisplayRotationLockSetting *this)
{
  int v1; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v2; // [rsp+40h] [rbp+18h] BYREF

  v1 = 6;
  v2 = (unsigned int *)&v1;
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
    (__int64)&g_DisplayDataSingleton,
    &v2);
}
