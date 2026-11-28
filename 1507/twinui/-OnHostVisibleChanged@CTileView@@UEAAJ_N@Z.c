/*
 * XREFs of ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50
 * Callers:
 *     ?OnHostHidden@CStartMenuHost@@UEAAXXZ @ 0x180121A90 (-OnHostHidden@CStartMenuHost@@UEAAXXZ.c)
 * Callees:
 *     ?SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z @ 0x18011A620 (-SetScrollPositionPixels@CTileView@@UEAAJH_NPEAH@Z.c)
 *     ?ResetManipulation@CTileView@@UEAAJXZ @ 0x18011ABC0 (-ResetManipulation@CTileView@@UEAAJXZ.c)
 *     ?ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x18011B1D0 (-ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 *     ?CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ @ 0x18012DD50 (-CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ.c)
 *     ?SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130DE0 (-SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC904 (--$s_EnumAdaptor@V_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C (-DeleteCachedContent@CSubView@@QEAAXXZ.c)
 *     ?EndAutoScroll@CAutoScroll@@QEAAJXZ @ 0x1802F0508 (-EndAutoScroll@CAutoScroll@@QEAAJXZ.c)
 */

__int64 __fastcall CTileView::OnHostVisibleChanged(CTileView *this, bool a2)
{
  unsigned int v2; // esi
  CSubView **v5; // rbx
  __int64 v6; // rdi
  CSubView *v7; // rax
  DirectUI::BaseScrollViewer *ScrollViewer; // rax
  DirectUI::TouchScrollViewer *v9; // rax
  DirectUI::BaseScrollViewer *v10; // rax
  __int64 (__fastcall *v11)(CTileView *__hidden); // rbx
  _BOOL8 v12; // r8
  __int64 (__fastcall *v13)(CTileView *__hidden, int, bool, int *); // rbx
  struct CGridContent *CurrentContent; // rbp
  int v15; // edx
  void (__fastcall *v16)(CTileView *, _QWORD); // rdi
  DirectUI::Element *v17; // rax
  void (__fastcall *v18)(CTileUIFactory *__hidden); // rdi
  unsigned int v20; // edi
  __int64 v21; // rax
  char v22; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *((_BYTE *)this + 1345) = a2;
  if ( !a2 )
  {
    v5 = (CSubView **)((char *)this + 312);
    v6 = 2LL;
    do
    {
      v7 = *v5;
      if ( *v5 )
      {
        *((_BYTE *)v7 + 661) = 0;
        *((_DWORD *)v7 + 166) = 0;
        ScrollViewer = CSubView::GetScrollViewer(*v5);
        if ( DirectUI::BaseScrollViewer::GetXOffset(ScrollViewer) )
        {
          if ( element_cast<CGridContent>(*((_QWORD *)*v5 + 29)) )
            CSubView::DeleteCachedContent(*v5);
          else
            *((_BYTE *)*v5 + 668) = 0;
        }
        v9 = CSubView::GetScrollViewer(*v5);
        DirectUI::TouchScrollViewer::ResetManipulations(v9);
        v10 = CSubView::GetScrollViewer(*v5);
        DirectUI::BaseScrollViewer::SetXOffset(v10, 0);
      }
      v5 += 2;
      --v6;
    }
    while ( v6 );
    v11 = *(__int64 (__fastcall **)(CTileView *__hidden))(*(_QWORD *)this + 560LL);
    if ( v11 == CTileView::ResetManipulation )
      CTileView::ResetManipulation(this);
    else
      v11(this);
    v13 = *(__int64 (__fastcall **)(CTileView *__hidden, int, bool, int *))(*(_QWORD *)this + 184LL);
    if ( v13 == CTileView::SetScrollPositionPixels )
    {
      CTileView::SetScrollPositionPixels(this, 0, 1, 0LL);
    }
    else
    {
      LOBYTE(v12) = 1;
      v13(this, 0, v12, 0LL);
    }
    if ( *((_BYTE *)this + 496) )
      CAutoScroll::EndAutoScroll((CTileView *)((char *)this + 464));
    if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
    {
      CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
      v15 = 1;
      if ( *((_QWORD *)CurrentContent + 26) )
      {
        v20 = 0;
        do
        {
          if ( v20 >= *((_DWORD *)CurrentContent + 49) )
            break;
          v21 = *((_QWORD *)CurrentContent + 26);
          if ( *(_DWORD *)(v21 + 24LL * v20) == 1 )
            v15 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f7cb5f8bae20c48ef58c08ed7777a27e_>(
                    &v22,
                    v21 + 8 + 24LL * v20,
                    v21 + 16 + 24LL * v20);
          ++v20;
        }
        while ( v15 );
      }
    }
    v16 = *(void (__fastcall **)(CTileView *, _QWORD))(*(_QWORD *)this + 864LL);
    if ( (char *)v16 == (char *)CTileView::ResetTransientStates )
      CTileView::ResetTransientStates(this, 0LL);
    else
      v16(this, 0LL);
    if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
    {
      v17 = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
      DirectUI::Element::SetVisible(v17, 1);
    }
    DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 1248));
    CTileView::_LockModelFromPreventableChanges((char *)this - 8, 31LL);
    v18 = *(void (__fastcall **)(CTileUIFactory *__hidden))(**((_QWORD **)this + 31) + 56LL);
    if ( v18 == CTileUIFactory::CleanupAllCachedTiles )
    {
      CTileUIFactory::CleanupAllCachedTiles(*((CTileUIFactory **)this + 31));
      return v2;
    }
    v18(*((CTileUIFactory **)this + 31));
  }
  if ( a2 )
  {
    v2 = CTickle::SetGridTileAnimationFlags((char *)this + 632, 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 160LL))(*((_QWORD *)this + 35));
    CViewSwitchButtonManager::SetHostVisible((CTileView *)((char *)this + 1016), a2);
  }
  return v2;
}
