/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801BA984
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248D88 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x1801BDBE8 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801BDC24 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  __int64 v2; // rdx
  char *v3; // rbx

  v2 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 60) )
  {
    DCompThumbnailFrame::SetSize((char *)this + 304, v2);
    DCompThumbnailFrame::SetSize((char *)this + 184, *((_QWORD *)this + 4));
  }
  else
  {
    v3 = (char *)this + 544;
    DCompThumbnailFrame::SetSize((char *)this + 304, v2, (char *)this + 544);
    DCompThumbnailFrame::SetSize((char *)this + 184, *((_QWORD *)this + 4), v3);
  }
}
