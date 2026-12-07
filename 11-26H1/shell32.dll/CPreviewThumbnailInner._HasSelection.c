/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ
 * Callers:
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z
 */

_BOOL8 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  return (int)CPreviewMetadataInner::_GetSelectedCount(this, &v2) >= 0 && v2;
}
