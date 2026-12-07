/*
 * XREFs of ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?CheckOwnedWindowEligibilityForOwner@CWindowData@@QEAAXXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?GetWindowEndClientRect@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GetWindowEndContentRect@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndSize@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?IsReadyForMaximizeSnapPostTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?OnWindowClientContentRectChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@PEBUtagRECT@@1PEA_N@Z
 *     ?OnWindowMove@CTransitionVisualController@@QEAAXPEAVCWindowData@@@Z
 *     ?OnWindowMoveSizeChanged@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?OnWindowPositionChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagPOINT@@PEA_N@Z
 *     ?OnWindowSizeChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagSIZE@@PEA_N@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?WindowMaximizeSnapCancel@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?WindowMaximizeSnapPostTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::MoveSize(CWindowList *this, struct IDwmWindow *a2)
{
  struct IDwmWindow *v2; // rsi
  CWindowList *v3; // r13
  unsigned __int32 v4; // r14d
  struct CWindowData *v5; // rdi
  _DWORD *v6; // r12
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  LONG cx; // ecx
  LONG cy; // edx
  char v13; // r12
  HWND v14; // rax
  const char *v15; // r9
  int v16; // eax
  unsigned int v17; // r12d
  signed __int32 updated; // eax
  CWindowList *v20; // rcx
  CTopLevelWindow3D *v21; // rcx
  winrt::Udwm::Transitions::TransitionManager *v22; // rax
  const char *v23; // r9
  char v24; // al
  winrt::Udwm::Transitions::TransitionManager *v25; // rax
  CAcrylicSheet *v26; // rsi
  unsigned int v27; // [rsp+20h] [rbp-E8h]
  bool v28; // [rsp+30h] [rbp-D8h] BYREF
  char v29; // [rsp+31h] [rbp-D7h]
  int v30; // [rsp+34h] [rbp-D4h]
  int dy; // [rsp+38h] [rbp-D0h]
  struct tagSIZE Current; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int32 v33; // [rsp+48h] [rbp-C0h]
  struct CWindowData *v34; // [rsp+50h] [rbp-B8h] BYREF
  struct tagRECT v35; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v36; // [rsp+68h] [rbp-A0h] BYREF
  struct tagRECT v37; // [rsp+70h] [rbp-98h] BYREF
  __int128 v38; // [rsp+80h] [rbp-88h] BYREF
  RECT rc1; // [rsp+90h] [rbp-78h] BYREF
  RECT v40; // [rsp+A0h] [rbp-68h] BYREF
  RECT rc2; // [rsp+B0h] [rbp-58h] BYREF
  RECT v42; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v2 = a2;
  v3 = this;
  *(_QWORD *)&v35.left = this;
  *(_QWORD *)&v37.left = a2;
  v36 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v33 = 0;
  v34 = 0LL;
  CWindowList::GetSyncedWindowData(v3, v2, 1, &v34);
  v5 = v34;
  if ( !v34 )
  {
    goto LABEL_30;
  }
  v28 = 0;
  v38 = 0LL;
  (*(void (__fastcall **)(struct IDwmWindow *, __int128 *))(*(_QWORD *)v2 + 80LL))(v2, &v38);
  v6 = (_DWORD *)((char *)v5 + 220);
  v30 = v38 - *((_DWORD *)v5 + 55);
  dy = DWORD1(v38) - *((_DWORD *)v5 + 56);
  Current = 0LL;
  if ( (int)CWindowPropertyTracker::GetWindowEndPosition(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              *((HWND *)v5 + 5),
              (struct tagPOINT *)&Current) >= 0 )
  {
    v7 = v38 - Current.cx;
    v30 = v38 - Current.cx;
    v8 = DWORD1(v38) - Current.cy;
    dy = DWORD1(v38) - Current.cy;
  }
  else
  {
    v7 = v30;
    v8 = dy;
  }
  if ( v7 || v8 )
  {
    Current = (struct tagSIZE)v38;
    CAnimationScheduler::OnWindowPositionChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (HWND *)v5,
      (struct tagPOINT)v38,
      &v28);
    if ( !v28 )
    {
      OffsetRect((LPRECT)((char *)v5 + 220), v30, dy);
      CTransitionVisualController::OnWindowMove(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        v5);
      CWindowList::OnPositionChange(v3, v5, 1);
    }
  }
  v9 = 0;
  if ( DWORD2(v38) - (int)v38 >= 0 )
  {
    v9 = DWORD2(v38) - v38;
  }
  dy = v9;
  v10 = 0;
  if ( HIDWORD(v38) - DWORD1(v38) >= 0 )
  {
    v10 = HIDWORD(v38) - DWORD1(v38);
  }
  v30 = v10;
  Current = 0LL;
  if ( (int)CWindowPropertyTracker::GetWindowEndSize(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              *((HWND *)v5 + 5),
              &Current) >= 0 )
  {
    cy = Current.cy;
    cx = Current.cx;
  }
  else
  {
    cx = 0;
    if ( *((_DWORD *)v5 + 57) - *v6 >= 0 )
    {
      cx = *((_DWORD *)v5 + 57) - *v6;
    }
    cy = 0;
    if ( *((_DWORD *)v5 + 58) - *((_DWORD *)v5 + 56) >= 0 )
    {
      cy = *((_DWORD *)v5 + 58) - *((_DWORD *)v5 + 56);
    }
  }
  if ( dy == cx && v30 == cy )
  {
    v13 = 0;
    v29 = 0;
  }
  else
  {
    v29 = 1;
    CAnimationScheduler::OnWindowSizeChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (HWND *)v5,
      (struct tagSIZE)((unsigned int)dy | ((unsigned __int64)(unsigned int)v30 << 32)),
      &v28);
    if ( !v28 )
    {
      *((_DWORD *)v5 + 57) = *v6 + dy;
      *((_DWORD *)v5 + 58) = *((_DWORD *)v5 + 56) + v30;
      updated = CWindowList::OnSizeChange((struct CWindowData **)v3, v5);
      v4 = updated;
      v33 = updated;
      if ( updated < 0 )
      {
        v27 = 3867;
        goto LABEL_36;
      }
    }
    v13 = v29;
  }
  try
  {
    Current = (struct tagSIZE)winrt::Udwm::Transitions::TransitionManager::GetCurrent();
    v14 = (HWND)(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v2 + 24LL))(v2);
    winrt::Udwm::Transitions::TransitionManager::OnWindowMoveSizeChanged(
      *(winrt::Udwm::Transitions::TransitionManager **)&Current,
      v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF22,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v15);
    v4 = v33;
    v5 = v34;
    v2 = *(struct IDwmWindow **)&v37.left;
    v3 = *(CWindowList **)&v35.left;
    v13 = v29;
  }
  if ( *((_BYTE *)v3 + 702)
    && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v2 + 24LL))(v2) == *((_QWORD *)v3 + 89) )
  {
    *((_BYTE *)v3 + 702) = 0;
    *((_QWORD *)v3 + 89) = 0LL;
    try
    {
      if ( v13
        && (v21 = (CTopLevelWindow3D *)*((_QWORD *)v5 + 56)) != 0LL
        && CTopLevelWindow3D::IsReadyForMaximizeSnapPostTransition(v21) )
      {
        v22 = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
        winrt::Udwm::Transitions::TransitionManager::WindowMaximizeSnapPostTransition(v22);
      }
      else
      {
        v25 = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
        winrt::Udwm::Transitions::TransitionManager::WindowMaximizeSnapCancel(v25);
      }
    }
    catch ( ... )
    {
      v33 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xF42,
              (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
              v23);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v36);
      return v33;
    }
  }
  if ( !v28 )
  {
    CWindowData::CheckOwnedWindowEligibilityForOwner(v5);
  }
  v16 = CWindowList::ReevaluateAutoParenting(v3, v5, 0);
  v17 = v16;
  if ( v16 >= 0 )
  {
    rc2 = 0LL;
    v42 = 0LL;
    if ( (int)CWindowPropertyTracker::GetWindowEndClientRect(
                (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
                *((HWND *)v5 + 5),
                &rc2) < 0 )
    {
      rc2 = *(RECT *)((char *)v5 + 236);
    }
    if ( (int)CWindowPropertyTracker::GetWindowEndContentRect(
                (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
                *((HWND *)v5 + 5),
                &v42) < 0 )
    {
      v42 = *(RECT *)((char *)v5 + 252);
    }
    rc1 = 0LL;
    v40 = 0LL;
    (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v2 + 88LL))(v2, &rc1);
    (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v2 + 96LL))(v2, &v40);
    if ( !EqualRect(&rc1, &rc2) || !EqualRect(&v40, &v42) )
    {
      CAnimationScheduler::OnWindowClientContentRectChange(
        *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
        (HWND *)v5,
        &rc1,
        &v40,
        &v28);
      if ( !v28 )
      {
        *(RECT *)((char *)v5 + 236) = rc1;
        *(RECT *)((char *)v5 + 252) = v40;
        CWindowList::OnContentBoundsChange(v20, v5);
      }
    }
    if ( !*((_QWORD *)v5 + 55) || !*((_QWORD *)v3 + 71) || *((struct CWindowData **)v3 + 90) != v5 )
    {
      goto LABEL_30;
    }
    v24 = *((_BYTE *)v5 + 741);
    if ( (v24 & 0x20) != 0 )
    {
      if ( (v24 & 0x40) != 0 )
      {
        updated = CWindowList::RunAcrylicSheetEndArrangementAnimation(v3);
        v4 = updated;
        if ( updated < 0 )
        {
          v27 = 3973;
          goto LABEL_36;
        }
      }
LABEL_48:
      if ( (*((_BYTE *)v5 + 741) & 8) != 0 )
      {
        CTopLevelWindow::OnIsInWindowMove(*((CTopLevelWindow **)v5 + 55), 1, (const struct tagRECT *)v5 + 3);
      }
      goto LABEL_30;
    }
    if ( (v24 & 0x10) != 0 )
    {
      *((_BYTE *)v5 + 741) = v24 & 0xEF;
      CWindowList::ApplyWindowResizeStateTransition(v3);
    }
    v26 = (CAcrylicSheet *)*((_QWORD *)v3 + 71);
    if ( !v26 )
    {
      goto LABEL_48;
    }
    v35 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v37, v5);
    updated = CAcrylicSheet::UpdateRect(v26, &v35);
    v4 = updated;
    if ( updated >= 0 )
    {
      goto LABEL_48;
    }
    v27 = 3963;
LABEL_36:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v27, 0LL);
LABEL_30:
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3916LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v16);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v17;
}
