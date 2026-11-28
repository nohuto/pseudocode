/*
 * XREFs of ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DiscardSavedContent@CTileView@@UEAAXXZ @ 0x180119A40 (-DiscardSavedContent@CTileView@@UEAAXXZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?UpdateUIASemanticZoomState@CZoom@@QEAAXXZ @ 0x18011D790 (-UpdateUIASemanticZoomState@CZoom@@QEAAXXZ.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 *     ??$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z @ 0x18011DFFC (--$element_cast@VScrollBar@DirectUI@@@@YAPEAVScrollBar@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetLayoutState@CSubView@@QEAAJH@Z @ 0x18011E408 (-SetLayoutState@CSubView@@QEAAJH@Z.c)
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z @ 0x180138228 (--$FindAncestorElement@VViewer@DirectUI@@@@YAPEAVViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$FindAncestorElement@VSemanticZoomToggle@DirectUI@@@@YAPEAVSemanticZoomToggle@DirectUI@@PEAVElement@1@@Z @ 0x180138250 (--$FindAncestorElement@VSemanticZoomToggle@DirectUI@@@@YAPEAVSemanticZoomToggle@DirectUI@@PEAVEl.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C (-DeleteCachedContent@CSubView@@QEAAXXZ.c)
 *     ?UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ @ 0x1802EE684 (-UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ.c)
 */

void __fastcall CTileView::OnListenedPropertyChanged(
        CTileView *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 v10; // rbx
  CSubView *v11; // r15
  int v12; // r15d
  void (__fastcall *v13)(CSubView **); // rdi
  __int64 v14; // rax
  DirectUI::Element *v15; // rsi
  DirectUI::Value *Value; // rdi
  int Int; // ebx
  __int64 v18; // rbx
  DirectUI::Element *v19; // rdi
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rax
  char Bool; // al
  unsigned __int16 v24; // bx
  DirectUI::Element *ScrollViewer; // rax
  struct DirectUI::Element *Descendent; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  DirectUI::Element *v29; // rdi

  if ( *((_BYTE *)this + 1209) )
    return;
  if ( !*((_QWORD *)this + 2 * *((int *)this + 216) + 21) )
    goto LABEL_6;
  v10 = *((_QWORD *)this + 2 * *((int *)this + 216) + 21);
  if ( !*(_QWORD *)(v10 + 288) )
  {
    v21 = (struct DirectUI::Element *)element_cast<CGridContent>(*(_QWORD *)(v10 + 216));
    v22 = (DirectUI::Element *)FindAncestorElement<DirectUI::Viewer>(v21);
    CSafeElementPtr<DirectUI::Element>::Assign(v10 + 280, v22);
  }
  if ( a2 == *(struct DirectUI::Element **)(v10 + 288) )
  {
    if ( a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
    {
      v15 = (DirectUI::Element *)*((_QWORD *)this + 2 * *((int *)this + 216) + 21);
      *((_DWORD *)v15 + 50) |= 1u;
      Value = DirectUI::Element::GetValue(v15, CSubView::LayoutStateProp, 1, 0LL);
      Int = DirectUI::Value::GetInt(Value);
      DirectUI::Value::Release(Value);
      CSubView::SetLayoutState(v15, Int + 1);
      if ( *(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 216) + 21) + 408LL) )
        CSummaryGridRoot::UpdateViewportSize(*(CSummaryGridRoot **)(*((_QWORD *)this + 2 * *((int *)this + 216) + 21)
                                                                  + 408LL));
    }
  }
  else
  {
LABEL_6:
    if ( a2 == *((struct DirectUI::Element **)this + 27) )
    {
      if ( a3 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::VisibleProp()
        && (*((_DWORD *)a3 + 2) & 3) == a4 )
      {
        Bool = DirectUI::Value::GetBool(a6);
        if ( *((_BYTE *)this + 964) != Bool )
        {
          *((_BYTE *)this + 964) = Bool;
          CViewSwitchButtonManager::_AdjustButtonVisibility((CTileView *)((char *)this + 872), 0);
        }
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 2 * *((int *)this + 216) + 21) )
        goto LABEL_11;
      v11 = (CSubView *)*((_QWORD *)this + 2 * *((int *)this + 216) + 21);
      if ( !*((_QWORD *)v11 + 40) )
      {
        v24 = StrToID(L"HorizontalScrollBar");
        ScrollViewer = CSubView::GetScrollViewer(v11);
        Descendent = DirectUI::Element::FindDescendent(ScrollViewer, v24);
        v27 = element_cast<DirectUI::ScrollBar>(Descendent);
        CSafeElementPtr<DirectUI::ScrollBar>::Assign((char *)v11 + 312, v27);
      }
      if ( a2 == *((struct DirectUI::Element **)v11 + 40) )
      {
        if ( a3 == (const struct DirectUI::PropertyInfo *)DirectUI::ScrollBar::MinimumProp()
          && (*((_DWORD *)a3 + 2) & 3) == a4
          || a3 == (const struct DirectUI::PropertyInfo *)DirectUI::ScrollBar::MaximumProp()
          && (*((_DWORD *)a3 + 2) & 3) == a4 )
        {
          CZoom::UpdateZoomButtonEnabled((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 216) + 21) + 344LL));
        }
      }
      else
      {
LABEL_11:
        if ( a2 != *((struct DirectUI::Element **)this + 2 * *((int *)this + 216) + 21) )
        {
          v12 = 0;
          if ( !*((_QWORD *)this + 2 * (*((_DWORD *)this + 216) == 0) + 21)
            || a2 != *((struct DirectUI::Element **)this + 2 * (*((_DWORD *)this + 216) == 0) + 21) )
          {
            return;
          }
          if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ParentProp) && DirectUI::Value::GetElement(a6) )
          {
            v28 = *((_QWORD *)this + 2 * (*((_DWORD *)this + 216) == 0) + 21);
            v29 = (DirectUI::Element *)FindAncestorElement<DirectUI::SemanticZoomToggle>((struct DirectUI::Element *)v28);
            CSafeElementPtr<CSubView>::Unassign(v28 + 608);
            if ( v29 )
            {
              *(_QWORD *)(v28 + 616) = v29;
              if ( (int)DirectUI::Element::AddListener(v29, (struct DirectUI::IElementListener *)(v28 + 608)) < 0 )
                *(_QWORD *)(v28 + 616) = 0LL;
            }
            LOBYTE(v12) = *((_DWORD *)this + 216) == 0;
            CZoom::UpdateUIASemanticZoomState((CZoom *)(*((_QWORD *)this + 2 * v12 + 21) + 344LL));
            return;
          }
          if ( !DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
            return;
          CSubView::DeleteCachedContent(*((CSubView **)this + 2 * (*((_DWORD *)this + 216) == 0) + 21));
          v14 = *((_QWORD *)this + 2 * (*((_DWORD *)this + 216) == 0) + 21);
          *(_BYTE *)(v14 + 661) = 0;
LABEL_20:
          *(_DWORD *)(v14 + 664) = 0;
          return;
        }
        if ( a3 != DirectUI::Element::ParentProp()
          || (*((_DWORD *)a3 + 2) & 3) != a4
          || !DirectUI::Value::GetElement(a6) )
        {
          if ( a3 != DirectUI::Element::ExtentProp() || (*((_DWORD *)a3 + 2) & 3) != a4 )
            return;
          v13 = *(void (__fastcall **)(CSubView **))(*((_QWORD *)this - 18) + 104LL);
          if ( v13 == CTileView::DiscardSavedContent )
            CTileView::DiscardSavedContent((CSubView **)this - 18);
          else
            v13((CSubView **)this - 18);
          v14 = *((_QWORD *)this + 2 * *((int *)this + 216) + 21);
          *(_BYTE *)(v14 + 661) = 0;
          goto LABEL_20;
        }
        v18 = *((_QWORD *)this + 2 * *((int *)this + 216) + 21);
        v19 = (DirectUI::Element *)FindAncestorElement<DirectUI::SemanticZoomToggle>((struct DirectUI::Element *)v18);
        CSafeElementPtr<CSubView>::Unassign(v18 + 608);
        if ( v19 )
        {
          *(_QWORD *)(v18 + 616) = v19;
          if ( (int)DirectUI::Element::AddListener(v19, (struct DirectUI::IElementListener *)(v18 + 608)) < 0 )
            *(_QWORD *)(v18 + 616) = 0LL;
        }
        CZoom::UpdateUIASemanticZoomState((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 216) + 21) + 344LL));
        Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 2 * *((int *)this + 216) + 21));
        CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 144, Root);
        DUI_GetElementRootHWND(*((struct DirectUI::Element **)this + 19), (HWND *)this + 107);
        *((_QWORD *)this + 46) = *((_QWORD *)this + 107);
      }
    }
  }
}
