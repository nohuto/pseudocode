/*
 * XREFs of ?GetRuntimeClassName@RadialControllerMenuItemInvokedArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall RadialControllerMenuItemInvokedArgs::GetRuntimeClassName(
        RadialControllerMenuItemInvokedArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.RadialControllerMenuItemInvokedArgs", 0x3Au, a2);
}
