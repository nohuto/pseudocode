/*
 * XREFs of ?SetDefaultContent@CZoom@@QEAAX_N@Z @ 0x18011DCD4
 * Callers:
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 *     ?SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z @ 0x1802E0130 (-SwapVisualsControllerRouted@CZoom@@QEAAJMMHPEAUITileViewSink@@PEA_K1@Z.c)
 *     ?SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@PEA_K3@Z @ 0x1802E0984 (-SwapVisualsSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUITileViewSink@@.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VCSubView@@@@QEAAXXZ @ 0x180134834 (-Unassign@-$CSafeElementPtr@VCSubView@@@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CZoom::SetDefaultContent(CZoom *this, bool a2)
{
  DirectUI::Element *v4; // rax
  int LayoutPos; // r15d
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *v9; // rsi
  DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rsi
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rcx

  if ( *((_QWORD *)this + 8) )
  {
    v4 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    LayoutPos = DirectUI::Element::GetLayoutPos(v4);
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    DirectUI::Element::SetLayoutPos(v6, -3);
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    DisplayNode = DirectUI::Element::GetDisplayNode(v7);
    SetGadgetRect(DisplayNode, 0LL, 0LL, 0LL, 0, 9);
    v9 = (struct DirectUI::Element *)*((_QWORD *)this + 17);
    v10 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    if ( DirectUI::Element::GetParent(v10) != v9 )
    {
      v11 = (DirectUI::Element *)*((_QWORD *)this + 17);
      v12 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
      DirectUI::Element::Add(v11, v12);
    }
    v13 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    DirectUI::Element::SetLayoutPos(v13, LayoutPos);
    v14 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 40LL))(*((_QWORD *)this + 11));
    DirectUI::Element::SetVisible(v14, a2);
    v15 = (DirectUI::Element *)*((_QWORD *)this + 8);
    if ( v15 )
      DirectUI::Element::Destroy(v15, 1);
    CSafeElementPtr<CSubView>::Unassign((char *)this + 56);
  }
  if ( *((_QWORD *)this + 22) )
    CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((char *)this + 168);
}
