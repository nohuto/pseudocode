/*
 * XREFs of ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z @ 0x180149EC4 (-IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z.c)
 *     ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C (-_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AF38 (-_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B4F4 (-_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z @ 0x18057C974 (-IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::CachePreLoadResult(
        __int64 a1,
        unsigned int a2,
        struct TILE_PRELOAD_REQUEST *a3,
        int a4)
{
  unsigned int v4; // ebp
  CEdgeUiInput *v9; // r15
  int v10; // r14d
  int v11; // r14d
  int v12; // ecx
  int started; // eax
  volatile int *v14; // rdx
  CEdgeUiInput *v16[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( a2 <= 1 )
    v9 = 0LL;
  else
    v9 = *(CEdgeUiInput **)(a1 + 56);
  v16[0] = v9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)v16);
  IUnknown_BeginBulkDataUpdate(0LL, v9);
  if ( (unsigned int)(a4 - 1) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(*(_QWORD *)(a1 + 64));
  v10 = a4 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v12 = *(_DWORD *)(a1 + 104);
        if ( (unsigned int)(v12 - 4) <= 1 || v12 == 2 && *(_DWORD *)(a1 + 108) )
        {
          started = CLiveTileDataProvider::_LogoCachePreLoadResult((CLiveTileDataProvider *)a1, a2, a3);
LABEL_19:
          v4 = started;
        }
      }
    }
    else if ( *(_DWORD *)(a1 + 104) == 2 && !*(_DWORD *)(a1 + 108) )
    {
      CLiveTileDataProvider::_PublishDefaultCachedData((CLiveTileDataProvider *)a1, a2, a3);
      CLiveTileDataProvider::_PostAppSpaceCachePreLoadResults((CLiveTileDataProvider *)a1, a2, a3);
    }
  }
  else if ( *(_DWORD *)(a1 + 104) == 2 && !*(_DWORD *)(a1 + 108) )
  {
    started = CLiveTileDataProvider::_StartCachePreLoadResult((CLiveTileDataProvider *)a1, a2, a3);
    goto LABEL_19;
  }
  IUnknown_EndBulkDataUpdate((struct IUnknown *)v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v16, v14);
  return v4;
}
