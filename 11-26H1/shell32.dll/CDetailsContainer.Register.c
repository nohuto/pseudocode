/*
 * XREFs of ?Register@CDetailsContainer@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall CDetailsContainer::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::Register(
           a1,
           a2,
           a3);
}
