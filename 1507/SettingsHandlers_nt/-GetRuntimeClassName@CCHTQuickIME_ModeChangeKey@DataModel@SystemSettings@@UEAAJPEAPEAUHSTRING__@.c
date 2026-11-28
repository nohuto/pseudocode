/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138270
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014240 (-GetRuntimeClassName@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_ModeChangeKey", 0x33u, a2);
}
