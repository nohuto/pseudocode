/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180137F70
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800140C0 (-GetRuntimeClassName@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_PinyinStyle", 0x32u, a2);
}
