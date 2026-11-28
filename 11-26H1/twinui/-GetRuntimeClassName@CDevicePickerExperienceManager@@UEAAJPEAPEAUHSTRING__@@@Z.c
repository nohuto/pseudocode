/*
 * XREFs of ?GetRuntimeClassName@CDevicePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E0DF0
 * Callers:
 *     ?GetRuntimeClassName@CDevicePickerExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E0E20 (-GetRuntimeClassName@CDevicePickerExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicePickerExperienceManager::GetRuntimeClassName(
        CDevicePickerExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.DevicePickerExperienceManager", 0x3Fu, a2);
}
