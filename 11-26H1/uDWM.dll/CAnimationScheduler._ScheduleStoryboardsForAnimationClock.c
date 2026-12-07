/*
 * XREFs of ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callers:
 *     ?_OnEndAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_GetStoryboardHighestPri@CAnimationScheduler@@AEAAHW4StoryboardState@@@Z
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Block@CStoryboard@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 */

__int64 __fastcall CAnimationScheduler::_ScheduleStoryboardsForAnimationClock(
        CAnimationScheduler *this,
        struct _GUID *a2)
{
  int v4; // ebx
  char v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int32 StoryboardHighestPri; // r12d
  __int64 v10; // rax
  __m128i *v11; // rdi
  unsigned __int64 v12; // rax
  CAnimationScheduler *v13; // rcx
  signed __int32 v14; // eax
  signed __int32 started; // eax

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  StoryboardHighestPri = CAnimationScheduler::_GetStoryboardHighestPri((__int64)this);
  if ( !*((_DWORD *)this + 10) )
  {
    return (unsigned int)v4;
  }
  do
  {
    v10 = *((_QWORD *)this + 2);
    v11 = *(__m128i **)(v10 + 8 * v6);
    if ( v11 )
    {
      CBaseObject::AddRef(*(CBaseObject **)(v10 + 8 * v6));
    }
    v12 = v11[3].m128i_i64[0] - *(_QWORD *)&a2->Data1;
    if ( !v12 )
    {
      v12 = _mm_srli_si128(v11[3], 8).m128i_u64[0] - *(_QWORD *)a2->Data4;
    }
    if ( !v12 )
    {
      if ( v4 < 0 )
      {
        goto LABEL_20;
      }
      v13 = (CAnimationScheduler *)v11[1].m128i_u32[2];
      if ( (unsigned int)v13 > 1 )
      {
        goto LABEL_13;
      }
      if ( v11[4].m128i_i32[0] >= StoryboardHighestPri )
      {
        v4 = CAnimationScheduler::_ScheduleStoryboard(v13, (struct CStoryboard *)v11);
        if ( v4 >= 0 )
        {
          v5 = 1;
          CAnimationScheduler::_ScheduleBlockedStoryboards(this, v11[4].m128i_i32[0]);
          goto LABEL_13;
        }
LABEL_20:
        CStoryboard::Abandon((CStoryboard *)v11);
        goto LABEL_13;
      }
      CStoryboard::Block((CStoryboard *)v11, v7);
      v4 = 0;
    }
LABEL_13:
    CStoryboard::Release((CStoryboard *)v11);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *((_DWORD *)this + 10) );
  if ( v4 >= 0 && v5 )
  {
    v14 = CTransitionVisualController::SetupZOrder(*((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance
                                                   + 24));
    v4 = v14;
    if ( v14 >= 0 )
    {
      started = CAnimationScheduler::_ScheduleStartAnimations(this);
      v4 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x28Eu, 0LL);
      }
      else
      {
        CWindowList::UpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x28Bu, 0LL);
    }
  }
  return (unsigned int)v4;
}
