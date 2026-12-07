/*
 * XREFs of ?Block@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 */

void __fastcall CStoryboard::Block(CStoryboard *this, __int64 a2)
{
  *((_DWORD *)this + 6) = 1;
  CStoryboard::_LogStoryboardEvent(this, a2);
}
