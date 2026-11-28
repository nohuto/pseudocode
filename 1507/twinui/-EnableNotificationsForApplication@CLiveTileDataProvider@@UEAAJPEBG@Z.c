/*
 * XREFs of ?EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326FA0
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 *     ?ResumeTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z @ 0x18032ED4C (-ResumeTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::EnableNotificationsForApplication(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2)
{
  int ItemFromString; // esi
  struct ITileItem *v5; // rbx
  struct ITileItem *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
    Template_z((__int64)this, &TileNotificatons_EnabledForApp, a2);
  ItemFromString = CLiveTileDataProvider::_EnsureNotificationMonitor((CLiveTileDataProvider *)(this - 2));
  if ( ItemFromString >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    ItemFromString = CTileSubscriptionMap::GetItemFromString(this[7], a2, &v7);
    if ( ItemFromString >= 0 )
    {
      v5 = v7;
      if ( (*(unsigned int (__fastcall **)(struct ITileItem *))(*(_QWORD *)v7 + 704LL))(v7) != 6 )
      {
        ItemFromString = CTileNotificationMonitor::ResumeTileNotificationsForApplication(this[8], a2);
        if ( ItemFromString >= 0 )
        {
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v5 + 96LL))(v5);
          if ( !*((_DWORD *)this + 23) && *((_DWORD *)this + 22) == 2 )
            ItemFromString = CTileNotificationMonitor::RegisterForNotificationsSingleTile(this[8], a2, 7LL);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)ItemFromString;
}
