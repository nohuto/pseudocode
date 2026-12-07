/*
 * XREFs of ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 * Callers:
 *     ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 */

void __fastcall CTouchPressHoldVisual::StopAllTimelines(CTimelineBase **this)
{
  CTouchPressHoldVisual *v1; // rdx
  CTimelineBase *v2; // rcx
  __int64 v3; // r8
  CTimelineBase *v4; // rcx
  __int64 v5; // r8
  CTimelineBase *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8

  v1 = (CTouchPressHoldVisual *)this;
  v2 = this[34];
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)v1 + 34) = v3;
  }
  v4 = (CTimelineBase *)*((_QWORD *)v1 + 35);
  if ( v4 )
  {
    CTimelineBase::Release(v4);
    *((_QWORD *)v1 + 35) = v5;
  }
  v6 = (CTimelineBase *)*((_QWORD *)v1 + 36);
  if ( v6 )
  {
    CTimelineBase::Release(v6);
    *(_QWORD *)(v7 + 288) = v8;
  }
}
