/*
 * XREFs of ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 * Callers:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_EnsureAnimationComponentsWindowZOrder@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?_UpdateClipping@CTransitionVisualController@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?GetWindowZOrder@CAnimationComponent@@QEAAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 */

__int64 __fastcall CTransitionVisualController::SetupZOrder(CTransitionVisualController *this)
{
  signed __int32 v2; // ebx
  __int64 v3; // rdx
  unsigned int v4; // ecx
  signed int v5; // ebp
  char v6; // r10
  unsigned int j; // ebp
  __int64 v9; // r14
  CTransitionVisualController *v10; // rcx
  unsigned int v11; // eax
  bool v12; // cc
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rbp
  __int64 v16; // r11
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned int i; // r15d
  __int64 v20; // rcx
  __int64 v21; // r13
  __int64 v22; // r14
  CAnimationComponent *v23; // r12
  int WindowZOrder; // ebx

  v2 = CTransitionVisualController::_EnsureTransitionVisualRoot(this);
  if ( v2 < 0 )
  {
    v18 = 1706;
  }
  else
  {
    v2 = CTransitionVisualController::_EnsureAnimationComponentsWindowZOrder(this);
    if ( v2 < 0 )
    {
      v18 = 1707;
    }
    else
    {
      v4 = *((_DWORD *)this + 34);
      v5 = 0;
      if ( (int)(v4 - 1) > 0 )
      {
        LODWORD(v3) = *((_DWORD *)this + 34);
        do
        {
          v4 = v3;
          for ( i = 0; (int)i < (int)(v4 - v5 - 1); v4 = *((_DWORD *)this + 34) )
          {
            v20 = *((_QWORD *)this + 14);
            v21 = i++;
            v22 = *(_QWORD *)(v20 + 8LL * i);
            v23 = *(CAnimationComponent **)(v20 + 8 * v21);
            if ( !*((_BYTE *)v23 + 65) && !*(_BYTE *)(v22 + 65) )
            {
              WindowZOrder = CAnimationComponent::GetWindowZOrder(*(CAnimationComponent **)(v20 + 8LL * i));
              if ( (int)CAnimationComponent::GetWindowZOrder(v23) > WindowZOrder )
              {
                *(_QWORD *)(*((_QWORD *)this + 14) + 8LL * i) = v23;
                *(_QWORD *)(*((_QWORD *)this + 14) + 8 * v21) = v22;
              }
            }
          }
          ++v5;
          v3 = v4;
        }
        while ( v5 < (int)(v4 - 1) );
      }
      v6 = 1;
      while ( v4 > 1 && v6 )
      {
        v11 = v4 - 1;
        v12 = v4-- <= 1;
        v6 = 0;
        if ( !v12 )
        {
          v3 = 8LL;
          v13 = v11;
          v14 = 0LL;
          do
          {
            v15 = *((_QWORD *)this + 14);
            v16 = *(_QWORD *)(v14 + v15);
            v17 = *(_QWORD *)(v3 + v15);
            if ( !*(_BYTE *)(v16 + 65)
              && !*(_BYTE *)(v17 + 65)
              && *(_QWORD *)(v16 + 144) == *(_QWORD *)(v17 + 144)
              && *(_DWORD *)(v16 + 56) > *(_DWORD *)(v17 + 56) )
            {
              *(_QWORD *)(v14 + v15) = v17;
              v6 = 1;
              *(_QWORD *)(v3 + *((_QWORD *)this + 14)) = v16;
            }
            v14 += 8LL;
            v3 += 8LL;
            --v13;
          }
          while ( v13 );
        }
      }
      for ( j = 0; j < *((_DWORD *)this + 34); ++j )
      {
        v9 = *(_QWORD *)(*((_QWORD *)this + 14) + 8LL * j);
        if ( !*(_BYTE *)(v9 + 65) )
        {
          v2 = CVisual::MoveToFront((CVisual *)(*(_QWORD *)(v9 + 40) + 8LL), 0);
          if ( v2 < 0 )
          {
            v18 = 1760;
            goto LABEL_21;
          }
          CTransitionVisualController::_UpdateClipping(v10, (struct CAnimationComponent *)v9);
        }
      }
      v2 = CTransitionVisualController::_SetupHighZOrderStaticWindows(this, (CTopLevelWindow **)v3);
      if ( v2 >= 0 )
      {
        return (unsigned int)v2;
      }
      v18 = 1768;
    }
  }
LABEL_21:
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v2,
    v18,
    0LL);
  CTransitionVisualController::CleanupTransition(this);
  return (unsigned int)v2;
}
