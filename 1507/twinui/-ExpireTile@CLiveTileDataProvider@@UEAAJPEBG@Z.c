/*
 * XREFs of ?ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327260
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1803273F0 (-GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_ST.c)
 *     ?ReloadTile@CLiveTileDataProvider@@UEAAJPEBGH@Z @ 0x180327A60 (-ReloadTile@CLiveTileDataProvider@@UEAAJPEBGH@Z.c)
 *     ?ThawTickleTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327EC0 (-ThawTickleTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890 (-UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::ExpireTile(CTileSubscriptionMap **this, const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  char v7; // [rsp+50h] [rbp+18h] BYREF
  struct ITileItem *v8; // [rsp+58h] [rbp+20h] BYREF

  if ( CLiveTileDataProvider::GetNextTickleNotificationState(
         (CLiveTileDataProvider *)this,
         a2,
         (enum TICKLE_NEXT_NOTIFICATION_STATE *)&v7) >= 0 )
  {
    v8 = 0LL;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( (int)CTileSubscriptionMap::GetItemFromString(this[8], a2, &v8) >= 0
        && (*(int (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v8 + 312LL))(v8, &v6) >= 0
        && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
      {
        Template_zq(v4, &TileUI_VisibleNotificationExpired, a2, v6);
      }
    }
    if ( (v7 & 3) != 0 )
    {
      CLiveTileDataProvider::ThawTickleTile((CLiveTileDataProvider *)this, a2);
      CLiveTileDataProvider::UpdateTileForTickle((CLiveTileDataProvider *)this, a2);
    }
    else
    {
      CLiveTileDataProvider::ReloadTile((CLiveTileDataProvider *)this, a2, 1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  return 0LL;
}
