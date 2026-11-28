/*
 * XREFs of ?OnInitializeComplete@CTileNotifications@@UEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033D620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTileNotifications::OnInitializeComplete(
        CTileNotifications *this,
        struct IWpnPresentationEndpoint *a2,
        struct IWpnSettingsEndpoint *a3)
{
  return CTileNotifications::_SetWPNObjects((CTileNotifications *)((char *)this - 24), a2, a3);
}
