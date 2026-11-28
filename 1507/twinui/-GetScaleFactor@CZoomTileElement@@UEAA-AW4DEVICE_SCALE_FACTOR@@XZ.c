/*
 * XREFs of ?GetScaleFactor@CZoomTileElement@@UEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180161D40
 * Callers:
 *     ?GetActualWidth@CPagedFileLayout@@W7EAAHXZ @ 0x180161D50 (-GetActualWidth@CPagedFileLayout@@W7EAAHXZ.c)
 *     ?GetActualWidth@CPagedFileLayout@@WBA@EAAHXZ @ 0x180161D60 (-GetActualWidth@CPagedFileLayout@@WBA@EAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CZoomTileElement::GetScaleFactor(CZoomTileElement *this)
{
  return *((unsigned int *)this + 30);
}
