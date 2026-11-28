/*
 * XREFs of ?get_ExpandCollapseState@UIDisplayModeButtonExpandCollapseProvider@@UEAAJPEAW4ExpandCollapseState@@@Z @ 0x1804B58A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall UIDisplayModeButtonExpandCollapseProvider::get_ExpandCollapseState(
        UIDisplayModeButtonExpandCollapseProvider *this,
        enum ExpandCollapseState *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = ExpandCollapseState_Collapsed;
  return DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::DoInvoke(
           (__int64)this - 32,
           19,
           a2);
}
