/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18003DE20
 * Callers:
 *     ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x1800BB930 (-OnImageListChanged@CImageServicesSink@@UEAAJXZ.c)
 * Callees:
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x18012EC80 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::OnImageListChanged(CListViewHost *this)
{
  CListViewHost::_ResizeListViewImageList((CListViewHost *)((char *)this - 128));
  return 0LL;
}
