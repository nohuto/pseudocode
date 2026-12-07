/*
 * XREFs of ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?_RegisterAnimationNotification@CAnimationScheduler@@AEAAJXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddRef@CAnimationEngine@@UEAAKXZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimationScheduler::_ScheduleStartAnimations(CAnimationScheduler *this)
{
  bool IsIdle; // si
  int v3; // eax
  unsigned int v4; // ebx
  __int64 i; // rbx
  CStoryboard *v6; // rcx
  CAnimationEngine *v7; // rax
  CAnimationEngine *v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsIdle = 1;
  v3 = CAnimationScheduler::_RegisterAnimationNotification(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1017LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animationscheduler.cpp",
      (const char *)(unsigned int)v3);
    CAnimationScheduler::_CleanupTransition(this);
    return v4;
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
    {
      v6 = *(CStoryboard **)(*((_QWORD *)this + 2) + 8 * i);
      if ( *((_DWORD *)v6 + 6) == 2 )
      {
        CStoryboard::ScheduleStartAnimation(v6);
      }
    }
    v7 = CDesktopManager::AcquireAnimationEngine();
    v8 = v7;
    if ( v7 )
    {
      CAnimationEngine::AddRef(v7);
      IsIdle = CAnimationEngine::IsIdle(v8);
    }
    if ( v8 )
    {
      CAnimationEngine::Release(v8);
    }
    if ( IsIdle )
    {
      CAnimationScheduler::_CleanupTransition(this);
    }
    return 0LL;
  }
}
