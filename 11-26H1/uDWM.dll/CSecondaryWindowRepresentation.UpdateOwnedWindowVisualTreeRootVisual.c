/*
 * XREFs of ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callers:
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCVisualBrush@@AEBUD2D_POINTANDSIZE_L@@@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?GetRootVisualNoAddRef@CTopLevelWindow@@QEAAPEAVCVisual@@W4TLWRootVisualType@@@Z
 *     ?GetTLWRootVisualType@CSecondaryWindowRepresentation@@AEAA?AW4TLWRootVisualType@@XZ
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?RemoveAllChildren@CContainerVisualProxy@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSecondaryWindowRepresentation::UpdateOwnedWindowVisualTreeRootVisual(
        CSecondaryWindowRepresentation *this)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // rdx
  LONG v6; // edx
  int v7; // ecx
  int RedirectVisualProxy; // esi
  __int64 v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rbp
  CRedirectVisualProxy **v12; // rdi
  struct IDwmChannel **v13; // rcx
  int TLWRootVisualType; // eax
  __int64 RootVisualNoAddRef; // rax
  int inserted; // eax
  unsigned int v17; // ebx
  struct tagRECT v18; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 7);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = CContainerVisualProxy::RemoveAllChildren(*(CContainerVisualProxy **)(v2 + 16));
  if ( v3 < 0 )
  {
    v4 = 199LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\secondarywindowrepresentation.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CSpriteVisual::SetBrush<std::nullptr_t>(*((_QWORD *)this + 7));
  if ( v3 < 0 )
  {
    v4 = 200LL;
    goto LABEL_4;
  }
  if ( *((_QWORD *)this + 27) )
  {
    v6 = *((_DWORD *)this + 59);
    v18.left = *((_DWORD *)this + 58);
    v18.right = *((_DWORD *)this + 60) + v18.left;
    v7 = *((_DWORD *)this + 61);
    v18.top = v6;
    v18.bottom = v6 + v7;
    RedirectVisualProxy = CSurfaceBrush::ApplyViewportTransformForView(
                            (CSecondaryWindowRepresentation *)((char *)this + 216),
                            &v18);
    if ( RedirectVisualProxy < 0 )
    {
      v10 = 205LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"clientcore\\windows\\dwm\\udwm\\secondarywindowrepresentation.cpp",
        (const char *)(unsigned int)RedirectVisualProxy);
      return (unsigned int)RedirectVisualProxy;
    }
    v3 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
           *((_QWORD *)this + 7),
           *((__int64 ***)this + 27),
           v9);
    if ( v3 < 0 )
    {
      v4 = 206LL;
      goto LABEL_4;
    }
    CRectangleVisual::SetRect(*((CRectangleVisual **)this + 7), &v18);
    return 0LL;
  }
  v11 = (_QWORD *)*((_QWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64))
                  + 55);
  if ( !v11 )
  {
    return 0LL;
  }
  v12 = (CRedirectVisualProxy **)((char *)this + 224);
  if ( !*((_QWORD *)this + 28) )
  {
    v13 = (struct IDwmChannel **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    *v12 = 0LL;
    RedirectVisualProxy = CCompositor::CreateRedirectVisualProxy(v13, (struct CRedirectVisualProxy **)this + 28);
    if ( RedirectVisualProxy < 0 )
    {
      v10 = 217LL;
      goto LABEL_10;
    }
  }
  TLWRootVisualType = CSecondaryWindowRepresentation::GetTLWRootVisualType((__int64)this);
  RootVisualNoAddRef = CTopLevelWindow::GetRootVisualNoAddRef(v11, TLWRootVisualType);
  RedirectVisualProxy = CRedirectVisualProxy::SetRedirectedVisual(
                          *v12,
                          *(struct CVisualProxy **)(RootVisualNoAddRef + 16));
  if ( RedirectVisualProxy < 0 )
  {
    v10 = 221LL;
    goto LABEL_10;
  }
  inserted = CContainerVisualProxy::InsertChild(*(CContainerVisualProxy **)(*((_QWORD *)this + 7) + 16LL), *v12, 0LL, 0);
  v17 = inserted;
  if ( inserted >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    224LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\secondarywindowrepresentation.cpp",
    (const char *)(unsigned int)inserted);
  return v17;
}
