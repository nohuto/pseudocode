/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138150
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800141B0 (-GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_IsAssociatedPhraseEnabled", 0x42u, a2);
}
