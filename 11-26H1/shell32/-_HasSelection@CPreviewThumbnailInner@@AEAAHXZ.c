/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x1800C6C1C
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800C6BE0 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x180399094 (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x180399138 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x1800C6C54 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 */

_BOOL8 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  return (int)CPreviewMetadataInner::_GetSelectedCount(this, &v2) >= 0 && v2;
}
