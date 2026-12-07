/*
 * XREFs of ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 * Callers:
 *     ??1CTransitionVisualController@@QEAA@XZ
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?OnAnimationComplete@CTransitionVisualController@@UEAAJI@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 * Callees:
 *     ?_CleanupHighZOrderStaticWindowClones@CTransitionVisualController@@IEAAXXZ
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?DiscardStoredSnapshot@CTransitionVisualController@@QEAAJPEAUHWND__@@@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveAt@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@UCFlickTextFeedback@@$0A@@@QEAAJI@Z
 *     ?RemoveAt@?$DynArray@UTransitionBitmap@CTransitionVisualController@@$0A@@@QEAAJI@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?ScheduleStopAnimation@CAnimationEngine@@QEAAJI@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CTransitionVisualController::CleanupTransition(CTransitionVisualController *this)
{
  CAnimationEngine *v2; // rax
  __int64 v3; // rcx
  CAnimationEngine *v4; // rdi
  _QWORD *v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // rbp
  CBaseObject *v8; // rcx
  CBaseObject ***v9; // rdi
  CBaseObject **v10; // rax
  struct CTopLevelWindow *v11; // rcx
  CBaseObject *v12; // rcx
  CBaseObject *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rdi
  struct CVisualProxy **v17; // rdx
  CContainerVisual *v18; // rcx
  __int64 v19; // rdx
  CBaseObject *v20; // rcx
  CBaseObject *v21; // rcx
  CBaseObject *v22; // rcx
  CBaseObject *v23; // rcx
  CBaseObject *v24; // rcx
  struct CWindowData *v26; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 22) != -1 )
  {
    v2 = CDesktopManager::AcquireAnimationEngine();
    v4 = v2;
    if ( v2 )
    {
      CAnimationEngine::ScheduleStopAnimation(v2, *((_DWORD *)this + 22));
      CAnimationEngine::Release(v4);
    }
    *((_DWORD *)this + 22) = -1;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v3, &UdwmTransitionVisualController_Stop, *((unsigned int *)this + 26));
    }
  }
  if ( *((_DWORD *)this + 44) )
  {
    v5 = (_QWORD *)((char *)this + 152);
    do
    {
      v6 = *((_DWORD *)this + 44) - 1;
      v7 = 56LL * v6;
      v8 = *(CBaseObject **)(*v5 + v7 + 48);
      if ( v8 )
      {
        CBaseObject::Release(v8);
        *(_QWORD *)(*v5 + v7 + 48) = 0LL;
      }
      DynArray<CTransitionVisualController::TransitionBitmap,0>::RemoveAt((__int64 *)this + 19, v6);
    }
    while ( *((_DWORD *)this + 44) );
  }
  while ( *((_DWORD *)this + 20) )
  {
    CTransitionVisualController::DiscardStoredSnapshot(this, **((HWND **)this + 7));
  }
  if ( *((_DWORD *)this + 12) )
  {
    v9 = (CBaseObject ***)((char *)this + 24);
    do
    {
      v10 = *v9;
      v11 = **v9;
      if ( v11 )
      {
        CTransitionVisualController::_MoveWindowOffscreen(v11, 0);
        v10 = *v9;
        v12 = **v9;
        if ( v12 )
        {
          CBaseObject::Release(v12);
          v10 = *v9;
        }
      }
      v13 = v10[1];
      if ( v13 )
      {
        CBaseObject::Release(v13);
      }
      DynArray<CFlickTextFeedback,0>::RemoveAt((__int64 *)this + 3, 0);
    }
    while ( *((_DWORD *)this + 12) );
  }
  if ( *((_QWORD *)this + 1) )
  {
    if ( *((_QWORD *)this + 2) )
    {
      while ( *((_DWORD *)this + 34) )
      {
        v14 = *((_QWORD *)this + 14);
        v15 = *((_DWORD *)this + 34) - 1;
        v26 = 0LL;
        v16 = *(_QWORD *)(v14 + 8LL * v15);
        CWindowList::GetSyncedWindowDataByHwnd(
          *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
          *(HWND *)(v16 + 16),
          &v26);
        if ( v26 )
        {
          CTransitionVisualController::RestoreWindow((_RTL_CRITICAL_SECTION *)this, v26, 1);
        }
        v17 = *(struct CVisualProxy ***)(v16 + 32);
        if ( v17 )
        {
          v18 = v17[3];
          if ( v18 )
          {
            CContainerVisual::RemoveChild(v18, v17);
          }
        }
        v19 = *(_QWORD *)(v16 + 40);
        if ( v19 )
        {
          CContainerVisual::RemoveChild(*((CContainerVisual **)this + 2), (struct CVisualProxy **)(v19 + 8));
        }
        CBaseObject::Release((CBaseObject *)v16);
        DynArray<CAnimationComponent *,0>::RemoveAt((__int64 *)this + 14, *((_DWORD *)this + 34) - 1);
      }
      CContainerVisual::RemoveChild(*((CContainerVisual **)this + 1), *((struct CVisualProxy ***)this + 2));
      v20 = (CBaseObject *)*((_QWORD *)this + 2);
      if ( v20 )
      {
        CBaseObject::Release(v20);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
    CTransitionVisualController::_CleanupHighZOrderStaticWindowClones(this);
    CContainerVisual::RemoveAllChildren(*((CContainerVisual **)this + 1));
    CContainerVisual::RemoveChild(
      *(CContainerVisual **)(*((_QWORD *)this + 1) + 24LL),
      *((struct CVisualProxy ***)this + 1));
  }
  v21 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v21 )
  {
    CBaseObject::Release(v21);
    *((_QWORD *)this + 2) = 0LL;
  }
  v22 = (CBaseObject *)*((_QWORD *)this + 18);
  if ( v22 )
  {
    CBaseObject::Release(v22);
    *((_QWORD *)this + 18) = 0LL;
  }
  v23 = (CBaseObject *)*((_QWORD *)this + 1);
  if ( v23 )
  {
    CBaseObject::Release(v23);
    *((_QWORD *)this + 1) = 0LL;
  }
  v24 = (CBaseObject *)*((_QWORD *)this + 23);
  if ( v24 )
  {
    CBaseObject::Release(v24);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 12) = -1LL;
  *((_DWORD *)this + 26) = -1;
  return 0LL;
}
