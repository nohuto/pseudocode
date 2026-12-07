/*
 * XREFs of ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?RestoreWindow@CTransitionVisualController@@QEAAXPEAVCWindowData@@_N@Z
 *     ?ShowHide@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?IsSpecialViewWindow@CWindowList@@AEAA_NPEBVCWindowData@@@Z
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClientAreaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClientGlassUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnIconUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnTitleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExcludeFromDDA@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?SetPassiveUpdateMode@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?UpdateDesktopWindowReplacement@CWindowList@@AEAAJ_K@Z
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::ShowHide(CWindowList *this, struct CWindowData *a2, char a3)
{
  bool IsSpecialViewWindow; // al
  struct CWindowData *v7; // rdx
  char v8; // r10
  int updated; // ebx
  __int64 v10; // rdx
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  char v15; // al
  CWindowList *v16; // rcx
  CWindowList *v17; // rcx
  CWindowList *v18; // rcx
  CTopLevelWindow3D *v19; // rcx
  __int64 v20; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v22; // [rsp+38h] [rbp+10h] BYREF

  v22 = 0;
  IsSpecialViewWindow = CWindowList::IsSpecialViewWindow(this, a2);
  v8 = 0;
  if ( !IsSpecialViewWindow )
  {
    v8 = *((_BYTE *)v7 + 736) & 1;
  }
  if ( v8 )
  {
    updated = CWindowList::EnsureTopLevelWindow(this, v7);
    if ( updated < 0 )
    {
      v10 = 3416LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    updated = CWindowList::ReevaluateAutoParenting(this, a2, 1);
    if ( updated < 0 )
    {
      v10 = 3419LL;
      goto LABEL_6;
    }
    CTopLevelWindow::OnClientAreaUpdated(*((CTopLevelWindow **)a2 + 55));
    updated = CTopLevelWindow::OnWindowStyleUpdated(*((CTopLevelWindow **)a2 + 55));
    if ( updated < 0 )
    {
      v10 = 3423LL;
      goto LABEL_6;
    }
    CTopLevelWindow::OnTitleUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnIconUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnSourceConstantAlphaUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnWindowScaleUpdated(*((CTopLevelWindow **)a2 + 55));
    CWindowData::OnColorizationUpdated(a2);
    CTopLevelWindow::OnBlurBehindUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnClientGlassUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnAccentPolicyUpdated(*((CTopLevelWindow **)a2 + 55));
    CTopLevelWindow::OnSystemBackdropUpdated(*((CTopLevelWindow **)a2 + 55));
    v12 = *((_QWORD *)a2 + 3);
    if ( v12 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 288LL))(v12);
      CWindowList::SetExcludeFromDDA(this, *((struct IDwmWindow **)a2 + 3), v13);
    }
    v14 = *((_QWORD *)a2 + 3);
    if ( v14 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 296LL))(v14);
      CWindowList::SetPassiveUpdateMode(this, *((struct IDwmWindow **)a2 + 3), v15);
    }
    CWindowList::OnPositionChange(this, a2, 0);
    updated = CWindowList::OnSizeChange((struct CWindowData **)this, a2);
    if ( updated < 0 )
    {
      v10 = 3447LL;
      goto LABEL_6;
    }
    CWindowList::OnContentBoundsChange(v16, a2);
    CWindowList::OnGDISurfaceChange(v17, a2);
    updated = CWindowList::UpdateThumbnailsForNewWindow(v18, a2);
    if ( updated < 0 )
    {
      v10 = 3451LL;
      goto LABEL_6;
    }
    updated = CLivePreview::OnWindowShowHide(
                *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
                a2,
                &v22,
                0);
    if ( updated < 0 )
    {
      v10 = 3455LL;
      goto LABEL_6;
    }
    CWindowList::ShowProjectionBorder(this, a2, *((_QWORD *)a2 + 58) != 0LL);
    if ( !v22 )
    {
      updated = CTopLevelWindow3D::ShowWindow(
                  *((CTopLevelWindow3D **)a2 + 56),
                  1u,
                  *(_BYTE *)(*((_QWORD *)a2 + 55) + 776LL) == 0);
      if ( updated < 0 )
      {
        v10 = 3464LL;
        goto LABEL_6;
      }
    }
  }
  else
  {
    updated = CLivePreview::OnWindowShowHide(
                *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
                v7,
                &v22,
                0);
    if ( updated < 0 )
    {
      v10 = 3471LL;
      goto LABEL_6;
    }
    if ( !v22 )
    {
      v19 = (CTopLevelWindow3D *)*((_QWORD *)a2 + 56);
      if ( v19 )
      {
        updated = CTopLevelWindow3D::ShowWindow(v19, 0, 0);
        if ( updated < 0 )
        {
          v10 = 3477LL;
          goto LABEL_6;
        }
      }
    }
  }
  updated = CWindowData::OnVisibilityUpdated((CWindowData **)a2);
  if ( updated < 0 )
  {
    v10 = 3482LL;
    goto LABEL_6;
  }
  if ( a3 )
  {
    v20 = *((_QWORD *)a2 + 5);
    if ( v20 == CWindowList::GetShellWindowForDesktop(this, *((_QWORD *)a2 + 17)) )
    {
      updated = CWindowList::UpdateDesktopWindowReplacement(this, *((_QWORD *)a2 + 17));
      if ( updated < 0 )
      {
        v10 = 3492LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
