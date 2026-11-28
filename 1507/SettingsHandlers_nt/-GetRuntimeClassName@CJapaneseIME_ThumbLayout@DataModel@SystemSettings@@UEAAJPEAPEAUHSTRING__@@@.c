/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138370
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800142C0 (-GetRuntimeClassName@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_ThumbLayout *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_ThumbLayout", 0x31u, a2);
}
