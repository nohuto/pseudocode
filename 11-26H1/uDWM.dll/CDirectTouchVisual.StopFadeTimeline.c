/*
 * XREFs of ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 */

void __fastcall CDirectTouchVisual::StopFadeTimeline(CDirectTouchVisual *this)
{
  CTimelineBase *v1; // rcx
  __int64 v2; // rdx

  v1 = (CTimelineBase *)*((_QWORD *)this + 39);
  if ( v1 )
  {
    CTimelineBase::Release(v1);
    *(_QWORD *)(v2 + 312) = 0LL;
  }
}
