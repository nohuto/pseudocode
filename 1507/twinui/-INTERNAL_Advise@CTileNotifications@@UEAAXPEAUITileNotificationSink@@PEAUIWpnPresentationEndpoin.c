/*
 * XREFs of ?INTERNAL_Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@PEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033D560
 * Callers:
 *     ?Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@@Z @ 0x18033D070 (-Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033DBA4 (-_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@.c)
 *     ??0CTileNotificationsMessageHandler@@QEAA@XZ @ 0x18033E218 (--0CTileNotificationsMessageHandler@@QEAA@XZ.c)
 *     ?Initialize@CTileNotificationsMessageHandler@@QEAAJXZ @ 0x18033E4A8 (-Initialize@CTileNotificationsMessageHandler@@QEAAJXZ.c)
 */

void __fastcall CTileNotifications::INTERNAL_Advise(
        CTileNotifications *this,
        struct ITileNotificationSink *a2,
        struct IWpnPresentationEndpoint *a3,
        struct IWpnSettingsEndpoint *a4)
{
  CTileNotificationsMessageHandler *v7; // r14
  CTileNotificationsMessageHandler *v8; // rax
  CTileNotificationsMessageHandler *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 4, (__int64)a2);
  v7 = 0LL;
  v8 = (CTileNotificationsMessageHandler *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v7 = CTileNotificationsMessageHandler::CTileNotificationsMessageHandler(v8);
  v11 = 0LL;
  v10 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v9 = (CTileNotificationsMessageHandler *)*((_QWORD *)this + 7);
  if ( v9 && (int)CTileNotificationsMessageHandler::Initialize(v9) < 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  if ( a3 )
  {
    if ( a4 )
    {
      *((_BYTE *)this + 76) = 1;
      CTileNotifications::_SetWPNObjects((CTileNotifications *)((char *)this - 8), a3, a4);
    }
  }
}
