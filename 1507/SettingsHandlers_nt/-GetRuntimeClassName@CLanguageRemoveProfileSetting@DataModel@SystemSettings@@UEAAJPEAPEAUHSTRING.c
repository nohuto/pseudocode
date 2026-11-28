/*
 * XREFs of ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5200
 * Callers:
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013D70 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageRemoveProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageRemoveProfileSetting", 0x36u, a2);
}
