/*
 * XREFs of ?Register@UIUNCBar@@SAJXZ @ 0x18043D480
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIUNCBar@@VElement@DirectUI@@V?$StandardCreator@VUIUNCBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043D348 (-Register@-$ClassInfo@VUIUNCBar@@VElement@DirectUI@@V-$StandardCreator@VUIUNCBar@@@3@@DirectUI@@.c)
 */

__int64 __fastcall UIUNCBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIUNCBar,DirectUI::Element,DirectUI::StandardCreator<UIUNCBar>>::Register(a1, a2, a3);
}
