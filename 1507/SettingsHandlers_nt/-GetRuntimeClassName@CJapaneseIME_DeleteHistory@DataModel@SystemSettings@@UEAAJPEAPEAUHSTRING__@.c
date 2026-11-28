/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801382B0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014260 (-GetRuntimeClassName@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_DeleteHistory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_DeleteHistory", 0x33u, a2);
}
