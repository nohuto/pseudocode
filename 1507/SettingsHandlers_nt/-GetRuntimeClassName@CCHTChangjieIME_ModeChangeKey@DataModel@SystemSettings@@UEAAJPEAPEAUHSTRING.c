/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801381B0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800141E0 (-GetRuntimeClassName@CCHTChangjieIME_ModeChangeKey@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_ModeChangeKey *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_ModeChangeKey", 0x36u, a2);
}
