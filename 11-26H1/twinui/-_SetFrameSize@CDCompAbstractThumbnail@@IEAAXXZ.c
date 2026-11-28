/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18006A778
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18006A0E0 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C15A0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C1BE0 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1800F6ED4 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801C4338 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  DCompThumbnailFrame *v1; // r9
  __int64 i; // rcx
  DCompThumbnailFrame *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rdx

  v1 = (CDCompAbstractThumbnail *)((char *)this + 320);
  if ( *((_QWORD *)this + 62) )
  {
    DCompThumbnailFrame::SetSize((char *)this + 320, *((_QWORD *)this + 6));
    DCompThumbnailFrame::SetSize((char *)this + 200, *((_QWORD *)this + 6));
  }
  else
  {
    *(_QWORD *)((char *)this + 332) = *((_QWORD *)this + 6);
    for ( i = 24LL; i < 40; i += 8LL )
      *(_QWORD *)((char *)v1 + i) = *(_QWORD *)((char *)this + i + 536);
    if ( *((_QWORD *)v1 + 8) )
      DCompThumbnailFrame::_PositionFrameVisuals(v1);
    v4 = (CDCompAbstractThumbnail *)((char *)this + 200);
    *(_QWORD *)((char *)this + 212) = *((_QWORD *)this + 6);
    v5 = (_QWORD *)((char *)this + 560);
    v6 = 2LL;
    do
    {
      *(v5 - 42) = *v5;
      ++v5;
      --v6;
    }
    while ( v6 );
    if ( *((_QWORD *)v4 + 8) )
      DCompThumbnailFrame::_PositionFrameVisuals(v4);
  }
}
