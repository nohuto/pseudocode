/*
 * XREFs of ?DisableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBGH@Z @ 0x180326E40
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?_ExpireAllNotificationsInCache@CLiveTileDataProvider@@AEAAJPEBG@Z @ 0x18032A29C (-_ExpireAllNotificationsInCache@CLiveTileDataProvider@@AEAAJPEBG@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?PauseTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z @ 0x18032E5AC (-PauseTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::DisableNotificationsForApplication(
        CTileNotificationMonitor **this,
        const unsigned __int16 *a2,
        int a3)
{
  int ItemFromString; // ebx
  struct ITileItem *v7; // rbx
  CLiveTileDataProvider *v8; // rcx
  CTileNotificationMonitor *v9; // rdi
  struct ITileItem *v11; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
    Template_z((__int64)this, &TileNotificatons_DisabledForApp, a2);
  ItemFromString = CLiveTileDataProvider::_EnsureNotificationMonitor((CLiveTileDataProvider *)(this - 2));
  if ( ItemFromString >= 0 )
  {
    ItemFromString = CTileNotificationMonitor::PauseTileNotificationsForApplication(this[8], a2);
    if ( ItemFromString >= 0 )
    {
      if ( a3 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        ItemFromString = CTileSubscriptionMap::GetItemFromString(this[7], a2, &v11);
        if ( ItemFromString >= 0 )
        {
          v7 = v11;
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 376LL))(v11);
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v7 + 304LL))(v7);
          (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v7 + 408LL))(v7, 0LL);
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v7 + 88LL))(v7);
          CLiveTileDataProvider::_ExpireAllNotificationsInCache(v8, a2);
          v9 = this[6];
          v12 = a2;
          ItemFromString = (*(__int64 (__fastcall **)(CTileNotificationMonitor *, __int64, const unsigned __int16 **, char *, int))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             1LL,
                             &v12,
                             (char *)this - 16,
                             2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
  }
  return (unsigned int)ItemFromString;
}
