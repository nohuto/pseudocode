/*
 * XREFs of ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@CTopLevelWindow3D@@SAJPEAPEAV1@@Z
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsCursor@CVisual@@QEAAJ_NV?$optional@UtagPOINT@@@std@@@Z
 *     ?SetIsMagnifier@CVisual@@QEAAJ_N@Z
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowList::ForEachSoftwareCursorListener__CWindowList::EnsureTopLevelWindow_::_42_::_lambda_1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::EnsureTopLevelWindow(CWindowList *this, struct CWindowData *a2)
{
  int WindowWithNotify; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  wil::details::in1diag3 *v9; // rcx
  CTopLevelWindow3D *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct CWindowData *v13; // rcx
  char v14; // al
  CTopLevelWindow *v15; // rbx
  __int64 v16; // rax
  __int64 v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct CWindowData *v23; // [rsp+78h] [rbp+28h] BYREF
  CTopLevelWindow *v24; // [rsp+80h] [rbp+30h] BYREF
  CTopLevelWindow3D *v25; // [rsp+88h] [rbp+38h] BYREF

  v23 = a2;
  if ( !*((_QWORD *)a2 + 55) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v24);
    WindowWithNotify = CTopLevelWindow::CreateWindowWithNotify(v23, (struct CContainerVisualProxy ***)&v24);
    v6 = WindowWithNotify;
    if ( WindowWithNotify < 0 )
    {
      v7 = 2002LL;
LABEL_30:
      v9 = retaddr;
      goto LABEL_31;
    }
    WindowWithNotify = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(v24, v4, v5);
    v6 = WindowWithNotify;
    if ( WindowWithNotify < 0 )
    {
      v7 = 2003LL;
      goto LABEL_30;
    }
    v25 = 0LL;
    WindowWithNotify = CTopLevelWindow3D::Create(&v25);
    v6 = WindowWithNotify;
    v9 = retaddr;
    if ( WindowWithNotify < 0 )
    {
      v7 = 2006LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        v9,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)WindowWithNotify);
      Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v24);
      return v6;
    }
    if ( *((_QWORD *)v23 + 56) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2012LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        v8);
    }
    v10 = v25;
    CTopLevelWindow3D::SetWindowData(v25, v23);
    *((_QWORD *)v23 + 56) = v10;
    v13 = v23;
    if ( (*((_BYTE *)v23 + 739) & 2) != 0 )
    {
      WindowWithNotify = CVisual::SetIsMagnifier((CVisualProxy **)v24, v11, v12);
      v6 = WindowWithNotify;
      if ( WindowWithNotify < 0 )
      {
        v7 = 2019LL;
        goto LABEL_30;
      }
      *((_BYTE *)v23 + 739) &= ~2u;
      v13 = v23;
    }
    if ( (*((_BYTE *)v13 + 739) & 0x40) != 0 )
    {
      CTopLevelWindow::SetVisualProtectContent(v24, 1u);
      v13 = v23;
    }
    if ( (*((_BYTE *)v13 + 740) & 2) != 0 )
    {
      LOBYTE(v19) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
        && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl)
        && (*((_BYTE *)v23 + 742) & 0x20) != 0 )
      {
        v18 = *(_QWORD *)((char *)v23 + 844);
        LOBYTE(v19) = 1;
      }
      v20 = v18;
      v21 = v19;
      WindowWithNotify = CVisual::SetIsCursor((__int64)v24, 1, &v20);
      v6 = WindowWithNotify;
      if ( WindowWithNotify < 0 )
      {
        v7 = 2037LL;
        goto LABEL_30;
      }
      v25 = (CTopLevelWindow3D *)&v23;
      CWindowList::ForEachSoftwareCursorListener__CWindowList::EnsureTopLevelWindow_::_42_::_lambda_1___(
        (__int64)this,
        (__int64)&v25);
      v13 = v23;
    }
    v14 = *((_BYTE *)v13 + 741);
    if ( (v14 & 4) != 0 )
    {
      *((_BYTE *)v13 + 741) = v14 & 0xFB;
      WindowWithNotify = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                      + 59)
                                                                                   + 64LL))(
                           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                           *(_QWORD *)(*((_QWORD *)v23 + 82) + 40LL),
                           *((_QWORD *)v23 + 5),
                           0LL);
      v6 = WindowWithNotify;
      if ( WindowWithNotify < 0 )
      {
        v7 = 2053LL;
        goto LABEL_30;
      }
      v13 = v23;
    }
    if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 3) + 432LL))(*((_QWORD *)v13 + 3)) )
    {
      v15 = v24;
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v23 + 3) + 432LL))(*((_QWORD *)v23 + 3));
      WindowWithNotify = CTopLevelWindow::CreateWindowTarget(v15, v16);
      v6 = WindowWithNotify;
      if ( WindowWithNotify < 0 )
      {
        v7 = 2058LL;
        goto LABEL_30;
      }
    }
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v24);
  }
  return 0LL;
}
