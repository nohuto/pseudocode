/*
 * XREFs of ?GetRuntimeClassName@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008E4C0
 * Callers:
 *     ?GetRuntimeClassName@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800137B0 (-GetRuntimeClassName@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@WBA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CConnectionNetworkProfileCollectionSetting", 0x43u, a2);
}
