/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180137FB0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800140E0 (-GetRuntimeClassName@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_FloatingIconTime", 0x35u, a2);
}
