/*
 * XREFs of ?Notify@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBQEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@23@@Z @ 0x18016C13C
 * Callers:
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x18016D06C (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@Z @ 0x18016B4C4 (--$_Notify@V_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@-$CSingletonHelper@PEAUPOWER_SETTING_CHA.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::Notify(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  _QWORD *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::_Notify<_lambda_3f581a31742c9d23551a55a3fab75b1a_>(
    a1,
    &v2);
}
