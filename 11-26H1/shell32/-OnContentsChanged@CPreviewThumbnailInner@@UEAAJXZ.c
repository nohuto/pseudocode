/*
 * XREFs of ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800C6BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x1800C6C1C (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 */

__int64 __fastcall CPreviewThumbnailInner::OnContentsChanged(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // rbx

  v1 = (CPreviewThumbnailInner *)((char *)this - 240);
  if ( (unsigned int)CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)((char *)this - 240)) )
    return 0LL;
  else
    return CPreviewThumbnailInner::_UpdateItems(v1, 0, 0);
}
