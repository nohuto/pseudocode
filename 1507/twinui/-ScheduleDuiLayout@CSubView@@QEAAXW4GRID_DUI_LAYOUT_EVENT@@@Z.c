/*
 * XREFs of ?ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x1801BCAAC
 * Callers:
 *     ?ScrollToBeginning@CTileView@@UEAAJXZ @ 0x1802D1BD0 (-ScrollToBeginning@CTileView@@UEAAJXZ.c)
 *     ?_ScheduleAnimations@CTileView@@AEAAJ_N@Z @ 0x1802D9430 (-_ScheduleAnimations@CTileView@@AEAAJ_N@Z.c)
 *     ?OnGroupChanged@CGridTower@@UEAAXH_N@Z @ 0x1802EB180 (-OnGroupChanged@CGridTower@@UEAAXH_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSubView::ScheduleDuiLayout(DirectUI::Element *a1, int a2)
{
  DirectUI::Value *Value; // rdi
  int Int; // ebx

  *((_DWORD *)a1 + 50) |= a2;
  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))CSubView::LayoutStateProp,
            1,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return CSubView::SetLayoutState(a1, Int + 1);
}
