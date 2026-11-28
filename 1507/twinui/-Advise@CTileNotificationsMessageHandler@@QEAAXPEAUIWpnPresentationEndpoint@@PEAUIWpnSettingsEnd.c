/*
 * XREFs of ?Advise@CTileNotificationsMessageHandler@@QEAAXPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@PEAUITileNotificationSink@@K@Z @ 0x18033E438
 * Callers:
 *     ?_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033DBA4 (-_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::Advise(
        CTileNotificationsMessageHandler *this,
        struct IWpnPresentationEndpoint *a2,
        struct IWpnSettingsEndpoint *a3,
        struct ITileNotificationSink *a4,
        unsigned int a5)
{
  HWND v8; // rcx

  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 8, (__int64)a2);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 9, (__int64)a3);
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 10, (__int64)a4);
  v8 = (HWND)*((_QWORD *)this + 2);
  *((_DWORD *)this + 30) = a5;
  *((_BYTE *)this + 59) = 1;
  PostMessageW(v8, 0x406u, 0LL, 0LL);
}
