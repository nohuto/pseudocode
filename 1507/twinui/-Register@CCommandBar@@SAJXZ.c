/*
 * XREFs of ?Register@CCommandBar@@SAJXZ @ 0x180138750
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCCommandBar@@VElement@DirectUI@@V?$StandardCreator@VCCommandBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180110008 (-Register@-$ClassInfo@VCCommandBar@@VElement@DirectUI@@V-$StandardCreator@VCCommandBar@@@3@@Dire.c)
 */

__int64 __fastcall CCommandBar::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CCommandBar,DirectUI::Element,DirectUI::StandardCreator<CCommandBar>>::Register(a1, a2, a3);
}
