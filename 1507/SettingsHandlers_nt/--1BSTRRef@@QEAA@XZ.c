/*
 * XREFs of ??1BSTRRef@@QEAA@XZ @ 0x180087E64
 * Callers:
 *     ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x180089BE4 (-CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEB.c)
 *     _SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::CreateInstance_::_1_::dtor$3 @ 0x18008A06A (_SystemSettings--DataModel--CConnectionNetworkProfileItemSetting--CreateInstance_--_1_--dtor$3.c)
 *     ?DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008B150 (-DoGenericAsyncWork@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     _SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork_::_1_::dtor$2 @ 0x18008B5E9 (_SystemSettings--DataModel--CConnectionShareNetworkProfileSetting--DoGenericAsyncWo_ea_18008B5E9.c)
 *     _SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork_::_1_::dtor$3 @ 0x18008B5F5 (_SystemSettings--DataModel--CConnectionShareNetworkProfileSetting--DoGenericAsyncWo_ea_18008B5F5.c)
 *     _SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::DoGenericAsyncWork_::_1_::dtor$4 @ 0x18008B601 (_SystemSettings--DataModel--CConnectionShareNetworkProfileSetting--DoGenericAsyncWo_ea_18008B601.c)
 *     ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008BEC0 (-ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::ForgetProfile_::_1_::dtor$4 @ 0x18008C3DD (_SystemSettings--DataModel--CWifiProfileHelper--ForgetProfile_--_1_--dtor$4.c)
 *     ?GetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008E0F0 (-GetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::GetProperty_::_1_::dtor$2 @ 0x18008E421 (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--GetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::GetProperty_::_1_::dtor$3 @ 0x18008E42D (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--GetProperty_--_1_--dtor$3.c)
 *     ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x18008EF9C (-HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::HandleFBAuthResponse_::_1_::dtor$4 @ 0x18008F213 (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--HandleFBAuthResponse_--_1_--dtor$4.c)
 *     ?HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSenseNotificationType@23@@Z @ 0x18008F3D0 (-HandleNotification@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAXW4WiFiSe.c)
 *     _SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::HandleNotification_::_1_::dtor$0 @ 0x18008F4B7 (_SystemSettings--DataModel--CConnectionNetworkProfileItemSetting--HandleNotification_--_1_--dtor.c)
 *     ?Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800905D0 (-Invoke@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::Invoke_::_1_::dtor$0 @ 0x1800908CC (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--Invoke_--_1_--dtor$0.c)
 *     ?get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180098310 (-get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::get_Id_::_1_::dtor$2 @ 0x1800985DE (_SystemSettings--DataModel--WiFiSenseSocialNetworkSetting--get_Id_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall BSTRRef::~BSTRRef(OLECHAR **this)
{
  OLECHAR *v1; // rcx

  v1 = *this;
  if ( v1 )
    SysFreeString(v1);
}
