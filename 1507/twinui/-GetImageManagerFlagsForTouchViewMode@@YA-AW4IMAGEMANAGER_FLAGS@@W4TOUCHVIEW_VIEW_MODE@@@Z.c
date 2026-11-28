/*
 * XREFs of ?GetImageManagerFlagsForTouchViewMode@@YA?AW4IMAGEMANAGER_FLAGS@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1805136C4
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?GetItemImageRendererFlagsForTouchViewMode@@YA?AW4ITEM_IMAGE_RENDERER_FLAGS@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x180513704 (-GetItemImageRendererFlagsForTouchViewMode@@YA-AW4ITEM_IMAGE_RENDERER_FLAGS@@W4TOUCHVIEW_VIEW_MO.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetImageManagerFlagsForTouchViewMode(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  v1 = 34;
  v2 = a1 - 1;
  if ( !v2 )
    return 62;
  v3 = v2 - 1;
  if ( !v3 )
    return 51;
  v4 = v3 - 1;
  if ( !v4 )
    return 62;
  v5 = v4 - 1;
  if ( !v5 )
    return 51;
  v6 = v5 - 1;
  if ( !v6 )
    return 51;
  v7 = v6 - 1;
  if ( !v7 )
    return 62;
  if ( v7 == 1 )
    return 51;
  return v1;
}
