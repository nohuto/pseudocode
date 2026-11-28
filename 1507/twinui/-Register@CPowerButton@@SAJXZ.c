/*
 * XREFs of ?Register@CPowerButton@@SAJXZ @ 0x180138530
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCPowerButton@@VCGlyphButton@@V?$StandardCreator@VCPowerButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012D0B4 (-Register@-$ClassInfo@VCPowerButton@@VCGlyphButton@@V-$StandardCreator@VCPowerButton@@@DirectUI@.c)
 */

__int64 __fastcall CPowerButton::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CPowerButton,CGlyphButton,DirectUI::StandardCreator<CPowerButton>>::Register(a1, a2, a3);
}
