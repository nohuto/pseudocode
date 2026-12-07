/*
 * XREFs of ?ScheduleToRun@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 * Callees:
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 */

void __fastcall CStoryboard::ScheduleToRun(CStoryboard *this, __int64 a2)
{
  if ( !*((_DWORD *)this + 6) || *((_DWORD *)this + 6) == 1 )
  {
    *((_DWORD *)this + 6) = 2;
    CStoryboard::_LogStoryboardEvent(this, a2);
  }
}
