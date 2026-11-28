/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138310
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014290 (-GetRuntimeClassName@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_IsKanaInputEnabled", 0x38u, a2);
}
