/*
 * XREFs of ?Register@CGridListTileElement@@SAJXZ @ 0x180138470
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCGridListTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012EE30 (-Register@-$ClassInfo@VCGridListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCGridLis.c)
 */

__int64 __fastcall CGridListTileElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CGridListTileElement>>::Register(
           a1,
           a2,
           a3);
}
