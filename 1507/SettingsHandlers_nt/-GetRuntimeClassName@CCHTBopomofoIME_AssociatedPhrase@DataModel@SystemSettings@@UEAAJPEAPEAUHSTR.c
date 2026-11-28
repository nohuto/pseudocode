/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180138050
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014130 (-GetRuntimeClassName@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_AssociatedPhrase *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_AssociatedPhrase", 0x39u, a2);
}
