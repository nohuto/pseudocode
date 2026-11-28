/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138350
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800142B0 (-GetRuntimeClassName@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_PrivacyHyperlink", 0x36u, a2);
}
