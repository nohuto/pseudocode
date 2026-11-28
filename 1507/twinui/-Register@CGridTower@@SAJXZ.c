/*
 * XREFs of ?Register@CGridTower@@SAJXZ @ 0x180138710
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridTower@@VElement@DirectUI@@V?$StandardCreator@VCGridTower@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133190 (-Register@-$ClassInfo@VCGridTower@@VElement@DirectUI@@V-$StandardCreator@VCGridTower@@@3@@Direct.c)
 */

__int64 __fastcall CGridTower::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridTower,DirectUI::Element,DirectUI::StandardCreator<CGridTower>>::Register(a1, a2, a3);
}
