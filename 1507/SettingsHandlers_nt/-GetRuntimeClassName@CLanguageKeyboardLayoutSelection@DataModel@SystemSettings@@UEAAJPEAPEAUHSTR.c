/*
 * XREFs of ?GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F51E0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013D60 (-GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageKeyboardLayoutSelection", 0x39u, a2);
}
