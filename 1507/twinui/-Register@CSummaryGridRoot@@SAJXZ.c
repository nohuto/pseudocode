/*
 * XREFs of ?Register@CSummaryGridRoot@@SAJXZ @ 0x1801386B0
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18005DB4C (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V?$StandardCreator@VCSummaryGridRoot@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180132E80 (-Register@-$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V-$StandardCreator@VCSummaryGridRoot.c)
 */

__int64 __fastcall CSummaryGridRoot::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSummaryGridRoot,DirectUI::Element,DirectUI::StandardCreator<CSummaryGridRoot>>::Register(
           a1,
           a2,
           a3);
}
