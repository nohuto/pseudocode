/*
 * XREFs of ?Register@CDetailsContainer@@SAJXZ @ 0x1803BC920
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180115260 (-Register@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsContain.c)
 */

__int64 CDetailsContainer::Register(void)
{
  return DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::Register();
}
