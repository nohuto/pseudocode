/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180137E90
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014050 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_FuzzyPinyin", 0x32u, a2);
}
