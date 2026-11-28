/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5280
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013DA0 (-GetRuntimeClassName@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@WBA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageSpellCheckerOptionsCollectionSetting",
           0x46u,
           a2);
}
