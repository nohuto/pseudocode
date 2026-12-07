/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAKXZ
 */

__int64 __fastcall CCtrlMouseWheelHandler::Release(__int64 a1)
{
  return CPreviewThumbnailDevirtualizeSelectionWorkItem::Release((CFrameWorkItem *)(a1 - 16));
}
