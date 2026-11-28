/*
 * XREFs of ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890
 * Callers:
 *     ?ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327260 (-ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z @ 0x18031A5A0 (-GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z.c)
 *     ?UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328A90 (-UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 */

__int64 __fastcall CLiveTileDataProvider::UpdateTileForTickle(CTileSubscriptionMap **this, const unsigned __int16 *a2)
{
  CLiveTileDataProvider *v2; // r12
  int ItemFromString; // ebx
  struct ITileItem *v6; // rdi
  CTileSubscriptionMap *v7; // rsi
  int updated; // eax
  struct ITileCacheTickle *v10; // [rsp+30h] [rbp-10h] BYREF
  struct ITileItem *v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+50h] BYREF
  int v14; // [rsp+98h] [rbp+58h] BYREF

  v2 = (CLiveTileDataProvider *)(this - 1);
  ItemFromString = 0;
  if ( CLiveTileDataProvider::_ShouldUseCache((CLiveTileDataProvider *)(this - 1)) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ItemFromString = CTileSubscriptionMap::GetItemFromString(this[8], a2, &v11);
    if ( ItemFromString >= 0 )
    {
      v6 = v11;
      if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 600LL))(v11)
        || (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v6 + 888LL))(v6) )
      {
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v6 + 880LL))(v6, 0LL);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v6 + 864LL))(v6, 0LL);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v6 + 408LL))(v6, 0LL);
        ItemFromString = CTileNotificationMonitor::RegisterForNotificationsSingleTile(
                           this[9],
                           a2,
                           *((unsigned int *)this + 6));
      }
      else
      {
        v10 = 0LL;
        v7 = this[10];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        ItemFromString = (*(__int64 (__fastcall **)(CTileSubscriptionMap *, struct ITileCacheTickle **))(*(_QWORD *)v7 + 88LL))(
                           v7,
                           &v10);
        if ( ItemFromString >= 0 )
        {
          ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v10 + 80LL))(
                             v10,
                             a2,
                             &v12);
          if ( ItemFromString >= 0 )
          {
            ItemFromString = GetNextAndReplaceEntriesInTickleCache(v10, v12, &v13, 0LL);
            if ( ItemFromString >= 0 )
            {
              (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, int *))(*(_QWORD *)v10 + 360LL))(
                v10,
                v12,
                v13,
                &v14);
              if ( v14 )
                updated = CLiveTileDataProvider::UpdateTileForTickleResult(v2, a2);
              else
                updated = (*(__int64 (__fastcall **)(CTileSubscriptionMap *, _QWORD, _QWORD, struct ITileItem *, CLiveTileDataProvider *))(*(_QWORD *)this[7] + 64LL))(
                            this[7],
                            *((unsigned int *)this + 7),
                            *((unsigned int *)this + 10),
                            v6,
                            v2);
              ItemFromString = updated;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)ItemFromString;
}
