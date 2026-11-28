/*
 * XREFs of ?Register@UILocationBar@@SAJXZ @ 0x18043C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUILocationBar@@VElement@DirectUI@@V?$StandardCreator@VUILocationBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043C58C (-Register@-$ClassInfo@VUILocationBar@@VElement@DirectUI@@V-$StandardCreator@VUILocationBar@@@3@@.c)
 */

__int64 __fastcall UILocationBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UILocationBar,DirectUI::Element,DirectUI::StandardCreator<UILocationBar>>::Register(
           a1,
           a2,
           a3);
}
