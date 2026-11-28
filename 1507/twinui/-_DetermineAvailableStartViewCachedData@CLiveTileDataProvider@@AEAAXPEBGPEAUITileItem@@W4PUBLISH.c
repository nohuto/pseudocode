/*
 * XREFs of ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8
 * Callers:
 *     ?_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032ADB8 (-_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH.c)
 *     ?_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AF38 (-_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B050 (-_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CompareAndUpdateThumbnailCacheID@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@PEA_N@Z @ 0x180328F84 (-_CompareAndUpdateThumbnailCacheID@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@PEA_N@Z.c)
 *     ?_DetermineAvailableDefaultCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x18032924C (-_DetermineAvailableDefaultCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_F.c)
 *     ?_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329760 (-_DetermineAvailableMainCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAG.c)
 *     ?_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329E50 (-_DetermineAvailableTickleCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FL.c)
 */

__int64 __fastcall CLiveTileDataProvider::_DetermineAvailableStartViewCachedData(
        CLiveTileDataProvider *a1,
        const unsigned __int16 *a2,
        struct ITileItem *a3,
        unsigned int a4,
        _DWORD *a5)
{
  _DWORD *v5; // r12
  __int64 result; // rax
  bool v11; // bp
  bool v12; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  *a5 = 0;
  result = (*(__int64 (__fastcall **)(struct ITileItem *, _DWORD **))(*(_QWORD *)a3 + 64LL))(a3, &a5);
  if ( (a4 & 0x10) != 0 )
  {
    if ( (_BYTE)a5 )
    {
      result = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 352LL))(a3);
      if ( !(_BYTE)result )
        result = CLiveTileDataProvider::_DetermineAvailableTickleCachedData(a1, a2, a3, a4, v5);
    }
  }
  v11 = 0;
  v12 = 0;
  if ( (a4 & 0xE) != 0 )
  {
    result = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 856LL))(a3);
    if ( !(_BYTE)result )
    {
      result = CLiveTileDataProvider::_CompareAndUpdateThumbnailCacheID(a1, a2, a3, &v12);
      v11 = v12;
    }
  }
  if ( (a4 & 7) != 0 )
    result = CLiveTileDataProvider::_DetermineAvailableMainCachedData((__int64)a1, (__int64)a2, a3, a4, v5);
  if ( v11 && (a4 & 8) != 0 && (a4 & 0x200) == 0 && (_BYTE)a5 )
  {
    result = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a3 + 352LL))(a3);
    if ( !(_BYTE)result )
      return CLiveTileDataProvider::_DetermineAvailableDefaultCachedData((__int64)a1, (__int64)a2, (__int64)a3, a4, v5);
  }
  return result;
}
