/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x1803266B8
 * Callers:
 *     ?PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ @ 0x1803276C0 (-PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Enum@CPurgeNotificationsTileMapEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x180327098 (-Enum@CPurgeNotificationsTileMapEnumerator@@QEAAHHV-$ComPtr@UITileItem@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8e677a33a480d5d2c1fcb943f3f36adb_>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
  return CPurgeNotificationsTileMapEnumerator::Enum(*a1, v4, &v6);
}
