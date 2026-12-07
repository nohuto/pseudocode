/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  __int64 v1; // r8
  DCompThumbnailFrame *v2; // r9
  __int64 i; // rcx
  DCompThumbnailFrame *v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rdx

  v1 = *((_QWORD *)this + 62);
  v2 = (CDCompAbstractThumbnail *)((char *)this + 320);
  if ( v1 )
  {
    DCompThumbnailFrame::SetSize((_QWORD *)this + 40, *((_QWORD *)this + 6), v1);
    DCompThumbnailFrame::SetSize((_QWORD *)this + 25, *((_QWORD *)this + 6), *((_QWORD *)this + 62));
  }
  else
  {
    *(_QWORD *)((char *)this + 332) = *((_QWORD *)this + 6);
    for ( i = 24LL; i < 40; i += 8LL )
    {
      *(_QWORD *)((char *)v2 + i) = *(_QWORD *)((char *)this + i + 536);
    }
    if ( *((_QWORD *)v2 + 8) )
    {
      DCompThumbnailFrame::_PositionFrameVisuals(v2);
    }
    v5 = (CDCompAbstractThumbnail *)((char *)this + 200);
    *(_QWORD *)((char *)this + 212) = *((_QWORD *)this + 6);
    v6 = (_QWORD *)((char *)this + 560);
    v7 = 2LL;
    do
    {
      *(v6 - 42) = *v6;
      ++v6;
      --v7;
    }
    while ( v7 );
    if ( *((_QWORD *)v5 + 8) )
    {
      DCompThumbnailFrame::_PositionFrameVisuals(v5);
    }
  }
}
