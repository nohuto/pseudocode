/*
 * XREFs of ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?ShouldBlock@CStoryboard@@SA_NPEAV1@0@Z
 */

void __fastcall CAnimationScheduler::_ScheduleBlockedStoryboards(CAnimationScheduler *this, int a2)
{
  __int64 v2; // rbp
  CAnimationScheduler *i; // rsi
  __int64 v5; // rax
  CStoryboard *v6; // rbx
  __int64 j; // rdi

  v2 = 0LL;
  for ( i = this; (unsigned int)v2 < *((_DWORD *)i + 10); v2 = (unsigned int)(v2 + 1) )
  {
    v5 = *((_QWORD *)i + 2);
    v6 = *(CStoryboard **)(v5 + 8 * v2);
    if ( v6 )
    {
      CBaseObject::AddRef(*(CBaseObject **)(v5 + 8 * v2));
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)i + 10); j = (unsigned int)(j + 1) )
    {
      this = *(CAnimationScheduler **)(*((_QWORD *)i + 2) + 8 * j);
      if ( *((_DWORD *)this + 6) != 4 && CStoryboard::ShouldBlock(this, v6) )
      {
        CStoryboard::Abandon(v6);
        break;
      }
    }
    if ( *((_DWORD *)v6 + 16) <= a2 && *((_DWORD *)v6 + 6) == 1 )
    {
      CAnimationScheduler::_ScheduleStoryboard(this, v6);
    }
    CStoryboard::Release(v6);
  }
}
