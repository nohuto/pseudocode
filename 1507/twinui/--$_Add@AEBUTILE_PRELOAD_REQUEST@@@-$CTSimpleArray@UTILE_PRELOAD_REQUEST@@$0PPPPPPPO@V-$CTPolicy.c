/*
 * XREFs of ??$_Add@AEBUTILE_PRELOAD_REQUEST@@@?$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_PRELOAD_REQUEST@@@@@@QEAAJAEBUTILE_PRELOAD_REQUEST@@PEA_K@Z @ 0x180326590
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?Enum@CPurgeNotificationsTileMapEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x180327098 (-Enum@CPurgeNotificationsTileMapEnumerator@@QEAAHHV-$ComPtr@UITileItem@@@WRL@Microsoft@@@Z.c)
 *     ?_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B4F4 (-_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_Initialize@CLoadCachedTilesTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@@Z @ 0x180338924 (-_Initialize@CLoadCachedTilesTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<TILE_PRELOAD_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_PRELOAD_REQUEST>>::_Add<TILE_PRELOAD_REQUEST const &>(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  __int64 v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rax
  void *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v3 != v5 )
    goto LABEL_15;
  v8 = v3 + 1;
  v9 = 4294967294LL;
  v4 = -2147024774;
  if ( v8 <= 0xFFFFFFFE )
  {
    v4 = 0;
    if ( v8 > v5 )
    {
      v10 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v10 = v5 + 4096;
      v11 = v10;
      if ( v8 > v10 )
        v11 = v8;
      if ( v11 <= 0xFFFFFFFE )
      {
        v9 = v10;
        if ( v8 > v10 )
          v9 = v8;
      }
      v14 = 0LL;
      if ( is_mul_ok(v9, 8uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc((IMalloc *)&v14, (v9 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v9, &v14);
        if ( v4 >= 0 )
        {
          *(_QWORD *)a1 = v14;
          *(_QWORD *)(a1 + 24) = v9;
        }
      }
      else
      {
        v4 = -2147024362;
      }
    }
  }
  if ( v4 >= 0 )
  {
LABEL_15:
    v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
    if ( v12 )
      *v12 = *a2;
  }
  return (unsigned int)v4;
}
