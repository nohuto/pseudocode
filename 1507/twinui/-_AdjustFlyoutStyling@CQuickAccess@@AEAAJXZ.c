/*
 * XREFs of ?_AdjustFlyoutStyling@CQuickAccess@@AEAAJXZ @ 0x18043967C
 * Callers:
 *     ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390 (-Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CQuickAccess::_AdjustFlyoutStyling(DirectUI::Element **this)
{
  DirectUI::Element *Root; // rax
  DirectUI::Element *v2; // rbx

  Root = DirectUI::Element::GetRoot(this[13]);
  v2 = Root;
  if ( !Root )
    return -2147418113;
  DirectUI::Element::RemoveLocalValue(Root, DirectUI::Element::PaddingProp);
  DirectUI::Element::RemoveLocalValue(v2, DirectUI::Element::BorderThicknessProp);
  return DirectUI::Element::SetClass(v2, L"JumpList");
}
