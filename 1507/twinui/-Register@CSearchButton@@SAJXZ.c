/*
 * XREFs of ?Register@CSearchButton@@SAJXZ @ 0x180138590
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSearchButton@@VCGlyphButton@@V?$StandardCreator@VCSearchButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012D23C (-Register@-$ClassInfo@VCSearchButton@@VCGlyphButton@@V-$StandardCreator@VCSearchButton@@@DirectU.c)
 */

__int64 __fastcall CSearchButton::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSearchButton,CGlyphButton,DirectUI::StandardCreator<CSearchButton>>::Register(a1, a2, a3);
}
