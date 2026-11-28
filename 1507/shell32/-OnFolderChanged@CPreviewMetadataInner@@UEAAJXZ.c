/*
 * XREFs of ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1803D7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180023760 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnFolderChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 224));
  return 0LL;
}
