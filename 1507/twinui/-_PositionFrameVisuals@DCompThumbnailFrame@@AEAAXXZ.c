/*
 * XREFs of ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801BDBD0
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18008F370 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x1801BDBE8 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801BDC24 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisuals(DCompThumbnailFrame *this)
{
  if ( *((_QWORD *)this + 5) )
    DCompThumbnailFrame::_PositionFrameVisualsAnimated(this);
  else
    DCompThumbnailFrame::_PositionFrameVisualsStatic(this);
}
