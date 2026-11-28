/*
 * XREFs of ?OnCheckNotificationsEnabled@CTileNotificationMonitor@@UEAAJPEBGH@Z @ 0x18032D550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zd @ 0x18021BADC (Template_zd.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?PauseTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z @ 0x18032E5AC (-PauseTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnCheckNotificationsEnabled(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2,
        int a3)
{
  int ItemFromString; // r14d
  struct ITileItem *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zd((__int64)this, &TileNotifications_NotificationEnabledResult, a2, a3);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], (const WCHAR *)a2, &v8);
  if ( ItemFromString >= 0 )
  {
    if ( a3 )
    {
      if ( (*(unsigned int (__fastcall **)(struct ITileItem *))(*(_QWORD *)v8 + 704LL))(v8) == 6 )
        CTileNotificationMonitor::PauseTileNotificationsForApplication((CTileNotificationMonitor *)this, a2);
    }
    else
    {
      (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v8 + 88LL))(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ItemFromString;
}
