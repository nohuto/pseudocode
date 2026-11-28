/*
 * XREFs of ?Register@CAppSpaceElement@@SAJXZ @ 0x180138120
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V?$StandardCreator@VCAppSpaceElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801307C4 (-Register@-$ClassInfo@VCAppSpaceElement@@VElement@DirectUI@@V-$StandardCreator@VCAppSpaceElement.c)
 */

__int64 __fastcall CAppSpaceElement::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CAppSpaceElement,DirectUI::Element,DirectUI::StandardCreator<CAppSpaceElement>>::Register(
           a1,
           a2,
           a3);
}
