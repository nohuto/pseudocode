/*
 * XREFs of ?GetRuntimeClassName@XUSBNavigationController@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18026D8C0
 * Callers:
 *     ?GetRuntimeClassName@XUSBNavigationController@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180151D90 (-GetRuntimeClassName@XUSBNavigationController@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall XUSBNavigationController::GetRuntimeClassName(XUSBNavigationController *this, HSTRING *a2)
{
  return WindowsCreateString(L"Windows.Gaming.Input.Gamepad", 0x1Cu, a2);
}
