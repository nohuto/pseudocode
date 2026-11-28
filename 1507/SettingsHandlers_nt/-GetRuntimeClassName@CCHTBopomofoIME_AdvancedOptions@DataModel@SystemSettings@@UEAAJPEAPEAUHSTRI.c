/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138030
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014120 (-GetRuntimeClassName@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_AdvancedOptions", 0x38u, a2);
}
