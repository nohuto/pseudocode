/*
 * XREFs of ?Register@UIBasketBar@@SAJXZ @ 0x18043CCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIBasketBar@@VElement@DirectUI@@V?$StandardCreator@VUIBasketBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043CBAC (-Register@-$ClassInfo@VUIBasketBar@@VElement@DirectUI@@V-$StandardCreator@VUIBasketBar@@@3@@Dire.c)
 */

__int64 __fastcall UIBasketBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIBasketBar,DirectUI::Element,DirectUI::StandardCreator<UIBasketBar>>::Register(a1, a2, a3);
}
