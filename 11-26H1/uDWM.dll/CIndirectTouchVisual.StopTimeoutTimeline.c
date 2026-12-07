/*
 * XREFs of ?StopTimeoutTimeline@CIndirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?Release@CTimelineBase@@QEAAKXZ
 */

void __fastcall CIndirectTouchVisual::StopTimeoutTimeline(CIndirectTouchVisual *this)
{
  CTimelineBase *v1; // rcx
  __int64 v2; // rdx

  v1 = (CTimelineBase *)*((_QWORD *)this + 36);
  if ( v1 )
  {
    CTimelineBase::Release(v1);
    *(_QWORD *)(v2 + 288) = 0LL;
  }
}
