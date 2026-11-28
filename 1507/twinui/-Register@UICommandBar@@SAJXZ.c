/*
 * XREFs of ?Register@UICommandBar@@SAJXZ @ 0x18043C3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUICommandBar@@VElement@DirectUI@@V?$StandardCreator@VUICommandBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043C27C (-Register@-$ClassInfo@VUICommandBar@@VElement@DirectUI@@V-$StandardCreator@VUICommandBar@@@3@@Di.c)
 */

__int64 __fastcall UICommandBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UICommandBar,DirectUI::Element,DirectUI::StandardCreator<UICommandBar>>::Register(
           a1,
           a2,
           a3);
}
