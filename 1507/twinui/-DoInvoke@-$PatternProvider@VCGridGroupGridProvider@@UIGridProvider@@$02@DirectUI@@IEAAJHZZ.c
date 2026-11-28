/*
 * XREFs of ?DoInvoke@?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@IEAAJHZZ @ 0x18030352C
 * Callers:
 *     ?FindItemByProperty@CGridRootItemContainerProvider@@UEAAJPEAUIRawElementProviderSimple@@HUtagVARIANT@@PEAPEAU2@@Z @ 0x180302500 (-FindItemByProperty@CGridRootItemContainerProvider@@UEAAJPEAUIRawElementProviderSimple@@HUtagVAR.c)
 *     ?GetSelection@CGridRootSelectionProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1803025E0 (-GetSelection@CGridRootSelectionProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?Invoke@CGridGroupInvokeProvider@@UEAAJXZ @ 0x180303820 (-Invoke@CGridGroupInvokeProvider@@UEAAJXZ.c)
 *     ?ScrollIntoView@CSummaryGridTileScrollItemProvider@@UEAAJXZ @ 0x1803038D0 (-ScrollIntoView@CSummaryGridTileScrollItemProvider@@UEAAJXZ.c)
 *     ?get_CanSelectMultiple@CGridRootSelectionProvider@@UEAAJPEAH@Z @ 0x1803038F0 (-get_CanSelectMultiple@CGridRootSelectionProvider@@UEAAJPEAH@Z.c)
 *     ?get_ContainingGrid@CGridElementGridItemProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180303920 (-get_ContainingGrid@CGridElementGridItemProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?get_RowSpan@CSummaryGridTileGridItemProvider@@UEAAJPEAH@Z @ 0x180303950 (-get_RowSpan@CSummaryGridTileGridItemProvider@@UEAAJPEAH@Z.c)
 *     ?GetItem@CSummaryGridRootGridProvider@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z @ 0x180304AC0 (-GetItem@CSummaryGridRootGridProvider@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?get_ColumnCount@CSummaryGridRootGridProvider@@UEAAJPEAH@Z @ 0x180305060 (-get_ColumnCount@CSummaryGridRootGridProvider@@UEAAJPEAH@Z.c)
 *     ?get_DropEffect@CGridTileElementDragProvider@@UEAAJPEAPEAG@Z @ 0x1803050C0 (-get_DropEffect@CGridTileElementDragProvider@@UEAAJPEAPEAG@Z.c)
 *     ?get_IsGrabbed@CGridGroupElementDragProvider@@UEAAJPEAH@Z @ 0x1803050F0 (-get_IsGrabbed@CGridGroupElementDragProvider@@UEAAJPEAH@Z.c)
 *     ?get_RowCount@CGridGroupGridProvider@@UEAAJPEAH@Z @ 0x180305140 (-get_RowCount@CGridGroupGridProvider@@UEAAJPEAH@Z.c)
 *     ?AddToSelection@CGridTileElementSelectionItemProvider@@UEAAJXZ @ 0x180356E80 (-AddToSelection@CGridTileElementSelectionItemProvider@@UEAAJXZ.c)
 *     ?GetGrabbedItems@CGridTileElementDragProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357670 (-GetGrabbedItems@CGridTileElementDragProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?RemoveFromSelection@CGridTileElementSelectionItemProvider@@UEAAJXZ @ 0x1803578E0 (-RemoveFromSelection@CGridTileElementSelectionItemProvider@@UEAAJXZ.c)
 *     ?Select@CGridTileElementSelectionItemProvider@@UEAAJXZ @ 0x180357900 (-Select@CGridTileElementSelectionItemProvider@@UEAAJXZ.c)
 *     ?get_DropEffects@CGridGroupElementDragProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357CB0 (-get_DropEffects@CGridGroupElementDragProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?get_IsSelected@CGridTileElementSelectionItemProvider@@UEAAJPEAH@Z @ 0x180357CE0 (-get_IsSelected@CGridTileElementSelectionItemProvider@@UEAAJPEAH@Z.c)
 *     ?get_SelectionContainer@CGridTileElementSelectionItemProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180357D10 (-get_SelectionContainer@CGridTileElementSelectionItemProvider@@UEAAJPEAPEAUIRawElementProviderSi.c)
 *     ?get_Column@CGridElementGridItemProvider@@UEAAJPEAH@Z @ 0x180580620 (-get_Column@CGridElementGridItemProvider@@UEAAJPEAH@Z.c)
 *     ?get_Row@CSummaryGridTileGridItemProvider@@UEAAJPEAH@Z @ 0x180580650 (-get_Row@CSummaryGridTileGridItemProvider@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke(__int64 a1, int a2, ...)
{
  DirectUI::ElementProvider *v4; // rsi
  struct DirectUI::ProviderProxy *(*v5)(struct DirectUI::Element *); // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24)) )
    return -2147220991;
  v4 = *(DirectUI::ElementProvider **)(a1 + 24);
  v5 = (struct DirectUI::ProviderProxy *(*)(struct DirectUI::Element *))(**(__int64 (__fastcall ***)(__int64))(a1 + 16))(a1 + 16);
  return DirectUI::ElementProvider::DoInvokeArgs(v4, a2, v5, va);
}
