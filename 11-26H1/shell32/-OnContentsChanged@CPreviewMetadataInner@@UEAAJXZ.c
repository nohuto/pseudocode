/*
 * XREFs of ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800E20E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x1800C6C54 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800E23DC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnContentsChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner *v1; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CPreviewMetadataInner *)((char *)this - 232);
  v3 = 0;
  if ( (int)CPreviewMetadataInner::_GetSelectedCount((CPreviewMetadataInner *)((char *)this - 232), &v3) >= 0 && !v3 )
    CPreviewMetadataInner::_RefreshMetadata(v1);
  return 0LL;
}
