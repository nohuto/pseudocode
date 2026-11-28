/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801381D0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800141F0 (-GetRuntimeClassName@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_CJKUIExtension", 0x34u, a2);
}
