/*
 * XREFs of ?GetRuntimeClassName@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008E500
 * Callers:
 *     ?GetRuntimeClassName@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800137D0 (-GetRuntimeClassName@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@WBA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CConnectionNetworkProfilesPageErrorSetting", 0x43u, a2);
}
