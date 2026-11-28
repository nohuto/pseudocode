/*
 * XREFs of ?Register@CGridGroup@@SAJXZ @ 0x180138610
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridGroup@@VElement@DirectUI@@V?$EmptyCreator@VCGridGroup@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180131D8C (-Register@-$ClassInfo@VCGridGroup@@VElement@DirectUI@@V-$EmptyCreator@VCGridGroup@@@3@@DirectUI@.c)
 */

__int64 __fastcall CGridGroup::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridGroup,DirectUI::Element,DirectUI::EmptyCreator<CGridGroup>>::Register(a1, a2, a3);
}
