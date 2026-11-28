/*
 * XREFs of ?OnListenedPropertyChanged@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010C7B0
 * Callers:
 *     ?OnListenedPropertyChanged@?$CSafeElementListenerPtr@VElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010C410 (-OnListenedPropertyChanged@-$CSafeElementListenerPtr@VElement@DirectUI@@@@MEAAXPEAVElement@Direc.c)
 * Callees:
 *     ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754 (-_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z.c)
 */

void __fastcall CCommandBar::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  if ( a2 == this[5]
    && (a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4
     || a3 == DirectUI::Element::LocationProp() && (*((_DWORD *)a3 + 2) & 3) == a4) )
  {
    CCommandBar::_ForceCompleteInProgressVerticalAnimation((CCommandBar *)(this - 24), 0);
  }
}
