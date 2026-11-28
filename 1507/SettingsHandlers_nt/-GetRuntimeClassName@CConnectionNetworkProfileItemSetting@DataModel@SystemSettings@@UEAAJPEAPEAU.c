/*
 * XREFs of ?GetRuntimeClassName@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008E4E0
 * Callers:
 *     ?GetRuntimeClassName@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800137C0 (-GetRuntimeClassName@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CConnectionNetworkProfileItemSetting", 0x3Du, a2);
}
