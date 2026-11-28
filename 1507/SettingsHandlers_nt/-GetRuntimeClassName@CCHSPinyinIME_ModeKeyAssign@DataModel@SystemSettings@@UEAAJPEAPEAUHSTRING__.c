/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180137F50
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800140B0 (-GetRuntimeClassName@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_ModeKeyAssign", 0x34u, a2);
}
