/*
 * XREFs of ?get_HostRawElementProvider@CImmersiveLauncherAppsProxy@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180438990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveLauncherAppsProxy::get_HostRawElementProvider(
        HWND *this,
        struct IRawElementProviderSimple **a2)
{
  return UiaHostProviderFromHwnd(this[2], a2);
}
