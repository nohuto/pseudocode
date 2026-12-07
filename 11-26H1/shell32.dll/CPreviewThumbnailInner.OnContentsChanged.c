/*
 * XREFs of ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 */

__int64 __fastcall CPreviewThumbnailInner::OnContentsChanged(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // rbx

  v1 = (CPreviewThumbnailInner *)((char *)this - 240);
  if ( CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)((char *)this - 240)) )
  {
    return 0LL;
  }
  else
  {
    return CPreviewThumbnailInner::_UpdateItems(v1, 0, 0);
  }
}
