/*
 * XREFs of ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28
 * Callers:
 *     ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0 (-CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@.c)
 *     ?_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B4F4 (-_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z @ 0x18031A5A0 (-GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z.c)
 *     ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940 (-RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z.c)
 *     ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890 (-UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CLiveTileDataProvider::_PostAppSpaceCachePreLoadResults(
        CLiveTileDataProvider *this,
        unsigned int a2,
        struct TILE_PRELOAD_REQUEST *a3)
{
  __int64 v4; // r15
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned int v8; // edx
  unsigned int v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-1Ch] BYREF
  int v12; // [rsp+28h] [rbp-18h] BYREF
  struct ITileCacheTickle *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF

  v4 = a2;
  if ( CLiveTileDataProvider::_IsStartView(this)
    && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 64) + 32LL))(*(_QWORD *)(v6 + 64))
    && (int)CLiveTileDataProvider::_EnsureNotificationMonitor(this) >= 0 )
  {
    if ( (_DWORD)v4 )
    {
      do
      {
        v13[0] = 0LL;
        v7 = *((_QWORD *)this + 11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
        if ( (*(int (__fastcall **)(__int64, struct ITileCacheTickle **))(*(_QWORD *)v7 + 88LL))(v7, v13) >= 0
          && (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, unsigned int *))(*(_QWORD *)v13[0] + 80LL))(
               v13[0],
               *(_QWORD *)a3,
               &v14) >= 0
          && (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, unsigned int *))(*(_QWORD *)v13[0] + 288LL))(
               v13[0],
               v14,
               &v11) >= 0
          && (int)GetNextAndReplaceEntriesInTickleCache(v13[0], v14, &v10, 0LL) >= 0
          && v10
          && (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, int *))(*(_QWORD *)v13[0] + 360LL))(
               v13[0],
               v14,
               v11,
               &v12) >= 0
          && !v12 )
        {
          CLiveTileDataProvider::UpdateTileForTickle((CTileSubscriptionMap **)this + 1, *(const unsigned __int16 **)a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
        a3 = (struct TILE_PRELOAD_REQUEST *)((char *)a3 + 8);
        --v4;
      }
      while ( v4 );
    }
    v8 = *((_DWORD *)this + 8);
    if ( v8 )
      CLiveTileDataProvider::RegisterForNotifications((__int64)this + 8, v8);
  }
  return 0LL;
}
