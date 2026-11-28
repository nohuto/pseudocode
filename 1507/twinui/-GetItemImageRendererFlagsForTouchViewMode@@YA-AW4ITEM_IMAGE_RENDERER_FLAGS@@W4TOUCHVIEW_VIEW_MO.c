/*
 * XREFs of ?GetItemImageRendererFlagsForTouchViewMode@@YA?AW4ITEM_IMAGE_RENDERER_FLAGS@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x180513704
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 * Callees:
 *     ?GetImageManagerFlagsForTouchViewMode@@YA?AW4IMAGEMANAGER_FLAGS@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1805136C4 (-GetImageManagerFlagsForTouchViewMode@@YA-AW4IMAGEMANAGER_FLAGS@@W4TOUCHVIEW_VIEW_MODE@@@Z.c)
 */

__int64 __fastcall GetItemImageRendererFlagsForTouchViewMode(int a1)
{
  unsigned int v1; // r8d
  int v2; // r9d

  if ( (GetImageManagerFlagsForTouchViewMode(a1) & 0x10) != 0 )
    v1 += 8;
  if ( v2 > 0 )
  {
    if ( v2 <= 7 )
    {
      v1 |= 0x10u;
    }
    else if ( v2 == 8 )
    {
      v1 |= 0x12u;
    }
  }
  return v1;
}
