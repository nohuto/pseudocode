/*
 * XREFs of ??$As@UIGridLiveTileDataProvider@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D614
 * Callers:
 *     ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530 (-EndHighChurnUpdates@CTileModel@@UEAAJXZ.c)
 *     ?ClearBadge@CTileModel@@UEAAJPEBG@Z @ 0x1802B3F70 (-ClearBadge@CTileModel@@UEAAJPEBG@Z.c)
 *     ?ExpireTile@CTileModel@@UEAAJPEBG@Z @ 0x1802B42D0 (-ExpireTile@CTileModel@@UEAAJPEBG@Z.c)
 *     ?GetNextTickleNotificationState@CTileModel@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1802B46F0 (-GetNextTickleNotificationState@CTileModel@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z.c)
 *     ?OnAppsFolderChangeNotify@CTileModel@@UEAAXXZ @ 0x1802B4A60 (-OnAppsFolderChangeNotify@CTileModel@@UEAAXXZ.c)
 *     ?OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B5310 (-OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?RegisterTilesForNotifications@CTileModel@@UEAAJ_N@Z @ 0x1802B5BD0 (-RegisterTilesForNotifications@CTileModel@@UEAAJ_N@Z.c)
 *     ?ReloadTile@CTileModel@@UEAAJPEBG_N@Z @ 0x1802B5C50 (-ReloadTile@CTileModel@@UEAAJPEBG_N@Z.c)
 *     ?RepublishTile@CTileModel@@UEAAJI@Z @ 0x1802B5E40 (-RepublishTile@CTileModel@@UEAAJI@Z.c)
 *     ?ThawTickleTile@CTileModel@@UEAAJPEBG@Z @ 0x1802B62E0 (-ThawTickleTile@CTileModel@@UEAAJPEBG@Z.c)
 *     ?TickleTile@CTileModel@@UEAAJPEBG@Z @ 0x1802B6350 (-TickleTile@CTileModel@@UEAAJPEBG@Z.c)
 *     ?ChangeItemSize@CGridModelModify@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z @ 0x180586590 (-ChangeItemSize@CGridModelModify@@UEAAJIW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?PreCacheDefaultTile@CGridModelModify@@UEAAJPEBG@Z @ 0x180588980 (-PreCacheDefaultTile@CGridModelModify@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProvider>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_48ffd8ac_e33c_4f71_6ae7_2e29c8b6c1be,
           a2);
}
