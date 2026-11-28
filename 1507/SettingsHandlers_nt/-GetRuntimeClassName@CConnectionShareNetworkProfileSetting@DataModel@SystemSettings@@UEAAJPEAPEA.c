/*
 * XREFs of ?GetRuntimeClassName@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008E520
 * Callers:
 *     ?GetRuntimeClassName@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800137E0 (-GetRuntimeClassName@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionShareNetworkProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CConnectionShareNetworkProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CConnectionShareNetworkProfileSetting", 0x3Eu, a2);
}
