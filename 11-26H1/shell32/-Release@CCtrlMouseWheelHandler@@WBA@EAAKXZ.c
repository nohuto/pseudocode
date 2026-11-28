/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x1803A9C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCtrlMouseWheelHandler::Release(__int64 a1)
{
  return CPreviewThumbnailDevirtualizeSelectionWorkItem::Release((CFrameWorkItem *)(a1 - 16));
}
