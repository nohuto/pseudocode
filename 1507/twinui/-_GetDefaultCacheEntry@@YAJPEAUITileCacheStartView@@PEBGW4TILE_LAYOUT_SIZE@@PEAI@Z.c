/*
 * XREFs of ?_GetDefaultCacheEntry@@YAJPEAUITileCacheStartView@@PEBGW4TILE_LAYOUT_SIZE@@PEAI@Z @ 0x180330048
 * Callers:
 *     ?OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@Z @ 0x18032E170 (-OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall _GetDefaultCacheEntry(__int64 *a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rax
  int v9; // eax
  int v10; // r8d
  unsigned int v11; // edi
  __int64 v12; // rax
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = *a1;
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v4 + 80))(a1, a2, &v15);
  v10 = v9;
  if ( v9 >= 0
    || (v10 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *, _QWORD))(*a1 + 48))(a1, &v14, (unsigned int)v9),
        v10 >= 0)
    && (v11 = TileUtils::TileCacheValueFromTileSize(a3) & v14,
        v12 = *a1,
        v14 = v11,
        v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, int *))(v12 + 144))(a1, a2, v11, &v15),
        v10 >= 0) )
  {
    *a4 = v15;
  }
  return (unsigned int)v10;
}
