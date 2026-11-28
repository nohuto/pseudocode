/*
 * XREFs of ?Register@CGridContent@@SAJXZ @ 0x180138770
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridContent@@VElement@DirectUI@@V?$StandardCreator@VCGridContent@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012F6D4 (-Register@-$ClassInfo@VCGridContent@@VElement@DirectUI@@V-$StandardCreator@VCGridContent@@@3@@Di.c)
 */

__int64 __fastcall CGridContent::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridContent,DirectUI::Element,DirectUI::StandardCreator<CGridContent>>::Register(
           a1,
           a2,
           a3);
}
