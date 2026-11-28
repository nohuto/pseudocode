/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5180
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013D30 (-GetRuntimeClassName@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingModeSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingModeSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingModeSetting", 0x38u, a2);
}
