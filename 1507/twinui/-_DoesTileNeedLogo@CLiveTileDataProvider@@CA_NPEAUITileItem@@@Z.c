/*
 * XREFs of ?_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z @ 0x18032A14C
 * Callers:
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329760 (-_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAG.c)
 *     ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538 (-_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQ.c)
 *     ?_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032ADB8 (-_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH.c)
 *     ?_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B050 (-_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CLiveTileDataProvider::_DoesTileNeedLogo(struct ITileItem *a1)
{
  char v2; // di
  char v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(struct ITileItem *, char *))(*(_QWORD *)a1 + 64LL))(a1, &v4) >= 0
    && (*(int (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)a1 + 160LL))(a1, &v5) >= 0
    && v5 == 3 )
  {
    return v4 == 0;
  }
  return v2;
}
