/*
 * XREFs of ?Destroy@?$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V?$StandardCreator@VCXElementModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180117470
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18010E3F0 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CXElementModuleInner,CElementWithSite,DirectUI::StandardCreator<CXElementModuleInner>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CXElementModuleInner::Class = 0LL;
}
