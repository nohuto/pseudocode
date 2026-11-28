/*
 * XREFs of ?Register@CSubView@@SAJXZ @ 0x1801387B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSubView@@VElement@DirectUI@@V?$EmptyCreator@VCSubView@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18011025C (-Register@-$ClassInfo@VCSubView@@VElement@DirectUI@@V-$EmptyCreator@VCSubView@@@3@@DirectUI@@CAJ.c)
 */

__int64 __fastcall CSubView::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSubView,DirectUI::Element,DirectUI::EmptyCreator<CSubView>>::Register(a1, a2, a3);
}
