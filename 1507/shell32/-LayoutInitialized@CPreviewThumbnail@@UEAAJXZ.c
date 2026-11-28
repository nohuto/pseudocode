/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x18001F950
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095A10 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18001F980 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::LayoutInitialized(CPreviewThumbnail *this)
{
  CPreviewThumbnail::_UpdateLayoutPos((CPreviewThumbnail *)((char *)this - 224));
  return 0LL;
}
