/*
 * XREFs of ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_StopTrackingWindowByIndex@CWindowPropertyTracker@@AEAAXH@Z
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAUHWND__@@@Z
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::RestoreWindow_::_26_::_lambda_1___
 * Callees:
 *     ?_FindClone@CTransitionVisualController@@IEAAIPEAVCWindowData@@_N@Z
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?CheckOwnedWindowEligibilityForOwner@CWindowData@@QEAAXXZ
 *     ?ForceShowWindow@CTopLevelWindow@@QEAAX_N@Z
 *     ?IsWindowOffscreen@CTopLevelWindow@@QEAA_NXZ
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?SyncWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::RestoreWindow_::_26_::_lambda_1___
 *     McTemplateU0p_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTransitionVisualController::RestoreWindow(
        _RTL_CRITICAL_SECTION *this,
        struct CWindowData *a2,
        char a3)
{
  CTopLevelWindow *v6; // rcx
  int v7; // r15d
  CWindowList *v8; // rcx
  char v9; // si
  __int64 i; // rdx
  __int64 v11; // r8
  unsigned __int32 Clone; // eax
  char v13; // r8
  __int64 v14; // rcx
  _RTL_CRITICAL_SECTION *v15; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 3) )
  {
    v6 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    if ( v6 )
    {
      CTopLevelWindow::ForceShowWindow(v6, 0);
    }
    v15 = &CDesktopManager::s_csDwmInstance;
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    CWindowList::SyncWindowData(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
      *((struct IDwmWindow **)a2 + 3),
      a2);
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v7 = *((_DWORD *)a2 + 186);
    *((_DWORD *)a2 + 186) = v7 & 0xFFEFFFFF;
    if ( *((_QWORD *)a2 + 55) && CTopLevelWindow::IsWindowOffscreen(*((CTopLevelWindow **)a2 + 55)) )
    {
      v9 = 1;
      for ( i = 0LL; (unsigned int)i < LODWORD(this[3].OwningThread); i = (unsigned int)(i + 1) )
      {
        v11 = *(_QWORD *)(this[2].SpinCount + 8 * i);
        if ( *(_QWORD *)(v11 + 16) == *((_QWORD *)a2 + 5) && *(_DWORD *)(*(_QWORD *)(v11 + 144) + 24LL) == 3 )
        {
          v9 = 0;
          break;
        }
      }
      Clone = CTransitionVisualController::_FindClone((CTransitionVisualController *)this, a2);
      v13 = 0;
      if ( Clone >= this[1].LockCount )
      {
        v13 = v9;
      }
      if ( v13 )
      {
        CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)a2 + 55), 0);
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0p_EtwEventWriteTransfer(v14, &UdwmSystemAnimation_MoveOffscreen_Stop, *((_QWORD *)a2 + 5));
        }
      }
    }
    CWindowList::ShowHide(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), a2, 0);
    CWindowList::OnPositionChange(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), a2, 0);
    CWindowList::OnSizeChange(*((struct CWindowData ***)CDesktopManager::s_pDesktopManagerInstance + 53), a2);
    CWindowData::CheckOwnedWindowEligibilityForOwner(a2);
    CWindowList::OnContentBoundsChange(v8, a2);
    *((_DWORD *)a2 + 186) = v7;
    if ( a3 )
    {
      v15 = this;
      CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::RestoreWindow_::_26_::_lambda_1___(
        (__int64)a2,
        (CTransitionVisualController **)&v15,
        1);
    }
  }
}
