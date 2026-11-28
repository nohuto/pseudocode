/*
 * XREFs of ?Register@CCommandButtonPlaceholder@@SAJXZ @ 0x180138690
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18005DB4C (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCCommandButtonPlaceholder@@VElement@DirectUI@@V?$StandardCreator@VCCommandButtonPlaceholder@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012F8E4 (-Register@-$ClassInfo@VCCommandButtonPlaceholder@@VElement@DirectUI@@V-$StandardCreator@VCComman.c)
 */

__int64 __fastcall CCommandButtonPlaceholder::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CCommandButtonPlaceholder,DirectUI::Element,DirectUI::StandardCreator<CCommandButtonPlaceholder>>::Register(
           a1,
           a2,
           a3);
}
