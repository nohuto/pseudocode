/*
 * XREFs of ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5140
 * Callers:
 *     ?GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013D10 (-GetRuntimeClassName@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@WBA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageAvailableProfilesCollectionSetting",
           0x44u,
           a2);
}
