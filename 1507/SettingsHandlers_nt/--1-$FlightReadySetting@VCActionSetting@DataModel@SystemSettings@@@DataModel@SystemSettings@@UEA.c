/*
 * XREFs of ??1?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC22C
 * Callers:
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::CChangeMoreUserSettings_::_1_::dtor$0 @ 0x1801BB292 (_SystemSettings--DataModel--CChangeMoreUserSettings--CChangeMoreUserSettings_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::CChangePassword_::_1_::dtor$0 @ 0x1801BB36B (_SystemSettings--DataModel--CChangePassword--CChangePassword_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::CConnectMSAccount_::_1_::dtor$0 @ 0x1801BB54B (_SystemSettings--DataModel--CConnectMSAccount--CConnectMSAccount_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CResolveMSAccountError::CResolveMSAccountError_::_1_::dtor$0 @ 0x1801BBBB5 (_SystemSettings--DataModel--CResolveMSAccountError--CResolveMSAccountError_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CResolveMSAccountError::_CResolveMSAccountError_::_1_::dtor$0 @ 0x1801BCA14 (_SystemSettings--DataModel--CResolveMSAccountError--_CResolveMSAccountError_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801BDE73 (_SystemSettings--DataModel--CChangeMoreUserSettings--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801BDF13 (_SystemSettings--DataModel--CChangePassword--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectMSAccount::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801BDFF3 (_SystemSettings--DataModel--CConnectMSAccount--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::~FlightReadySetting<SystemSettings::DataModel::CActionSetting>(
        SystemSettings::DataModel::CActionSetting *a1)
{
  SystemSettings::DataModel::CActionSetting::~CActionSetting(a1);
}
