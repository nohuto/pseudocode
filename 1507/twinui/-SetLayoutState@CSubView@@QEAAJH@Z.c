/*
 * XREFs of ?SetLayoutState@CSubView@@QEAAJH@Z @ 0x18011E408
 * Callers:
 *     ?CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1801103F4 (-CreateFromMarkup@CSubView@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 *     ?OnGroupChanged@CGridContent@@UEAAXH_N@Z @ 0x18011EB90 (-OnGroupChanged@CGridContent@@UEAAXH_N@Z.c)
 *     ?ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x1801BCAAC (-ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSubView::SetLayoutState(CSubView *this, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v5; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v5 = DirectUI::Element::SetValue(this, CSubView::LayoutStateProp, 1, Int);
  DirectUI::Value::Release(v4);
  return v5;
}
