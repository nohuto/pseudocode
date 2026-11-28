/*
 * XREFs of ?_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B4F4
 * Callers:
 *     ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0 (-CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_Add@AEBUTILE_PRELOAD_REQUEST@@@?$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_PRELOAD_REQUEST@@@@@@QEAAJAEBUTILE_PRELOAD_REQUEST@@PEA_K@Z @ 0x180326590 (--$_Add@AEBUTILE_PRELOAD_REQUEST@@@-$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B050 (-_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_StartCachePreLoadResult(
        CLiveTileDataProvider *this,
        unsigned int a2,
        struct TILE_PRELOAD_REQUEST *a3)
{
  CLiveTileDataProvider *v5; // rbx
  int v6; // r14d
  void *v7; // rsi
  char v8; // r15
  unsigned int v9; // r12d
  const unsigned __int16 **v10; // rsi
  void *v11; // r8
  const unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  struct ITileItem *v20; // [rsp+B8h] [rbp+58h] BYREF

  v5 = this;
  v6 = 0;
  CLiveTileDataProvider::_PublishLogoAndAppSpaceCachedData(this, a2, a3);
  v7 = 0LL;
  v8 = 0;
  v15 = 0LL;
  v9 = 0;
  v16 = 0LL;
  v17 = 0LL;
  pv = 0LL;
  if ( a2 )
  {
    v10 = (const unsigned __int16 **)a3;
    do
    {
      if ( v6 < 0 )
        goto LABEL_21;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( (int)CTileSubscriptionMap::GetItemFromString(*((CTileSubscriptionMap **)v5 + 9), *v10, &v20) >= 0 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v20 + 352LL))(v20) )
        {
          v13 = *v10;
          v6 = CTSimpleArray<TILE_PRELOAD_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_PRELOAD_REQUEST>>::_Add<TILE_PRELOAD_REQUEST const &>(
                 (__int64)&pv,
                 &v13,
                 v11);
        }
        v5 = this;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      ++v9;
      ++v10;
    }
    while ( v9 < a2 );
    if ( v6 < 0 )
    {
LABEL_21:
      v7 = pv;
      goto LABEL_15;
    }
    if ( v15 )
    {
      v7 = pv;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, CLiveTileDataProvider *, int))(**((_QWORD **)v5 + 8) + 24LL))(
             *((_QWORD *)v5 + 8),
             (unsigned int)v15,
             pv,
             this,
             2);
      goto LABEL_14;
    }
    v7 = pv;
  }
  v8 = 1;
LABEL_14:
  if ( v6 < 0 )
LABEL_15:
    v8 = 1;
  if ( v8 )
    CLiveTileDataProvider::_PostAppSpaceCachePreLoadResults(this, a2, a3);
  if ( v7 )
    CoTaskMemFree(v7);
  return 0LL;
}
