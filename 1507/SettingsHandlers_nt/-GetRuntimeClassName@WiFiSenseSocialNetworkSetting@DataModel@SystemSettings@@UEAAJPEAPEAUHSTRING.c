/*
 * XREFs of ?GetRuntimeClassName@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008E560
 * Callers:
 *     ?GetRuntimeClassName@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013800 (-GetRuntimeClassName@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::GetRuntimeClassName(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.WiFiSenseConnectSetting", 0x30u, a2);
}
