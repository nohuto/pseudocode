/*
 * XREFs of ?Register@CCommandButton@@SAJXZ @ 0x180138670
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18005DB4C (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCCommandButton@@VTouchButton@DirectUI@@V?$StandardCreator@VCCommandButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18010FAE0 (-Register@-$ClassInfo@VCCommandButton@@VTouchButton@DirectUI@@V-$StandardCreator@VCCommandButton.c)
 */

__int64 __fastcall CCommandButton::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CCommandButton,DirectUI::TouchButton,DirectUI::StandardCreator<CCommandButton>>::Register(
           a1,
           a2,
           a3);
}
