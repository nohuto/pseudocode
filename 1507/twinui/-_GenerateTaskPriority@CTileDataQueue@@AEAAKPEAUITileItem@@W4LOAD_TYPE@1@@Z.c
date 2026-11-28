/*
 * XREFs of ?_GenerateTaskPriority@CTileDataQueue@@AEAAKPEAUITileItem@@W4LOAD_TYPE@1@@Z @ 0x18012FD74
 * Callers:
 *     ?ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180334EC0 (-ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadS.c)
 *     ?ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x180334FB0 (-ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSi.c)
 *     ?ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagSIZE@@HPEAUIImageLoadSink@@@Z @ 0x180335180 (-ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagS.c)
 *     ?ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileItem@@PEAUITileCachePreLoadSink@@@Z @ 0x180335320 (-ScheduleTickleCachePreLoad@CTileDataQueue@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileDataQueue::_GenerateTaskPriority(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d
  int v4; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d

  if ( a2 )
  {
    if ( !a3 )
      return 268435454LL;
    v6 = a3 - 1;
    if ( !v6 )
      return 0x10000000LL;
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
        return 268435453LL;
      if ( v8 != 1 )
        return 0x10000000LL;
    }
    return 0xFFFFFFFLL;
  }
  v3 = a3 - 3;
  if ( !v3 )
    return 268435458LL;
  v4 = v3 - 2;
  if ( v4 )
  {
    if ( v4 == 1 )
      return 268435454LL;
    return 0x10000000LL;
  }
  return 268435457LL;
}
