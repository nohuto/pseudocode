/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x1800C6450
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x1800C69A0 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::LayoutInitialized(CPreviewThumbnail *this)
{
  CPreviewThumbnail::_UpdateLayoutPos((CPreviewThumbnail *)((char *)this - 232));
  return 0LL;
}
