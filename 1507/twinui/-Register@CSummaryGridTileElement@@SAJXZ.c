/*
 * XREFs of ?Register@CSummaryGridTileElement@@SAJXZ @ 0x180138790
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSummaryGridTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSummaryGridTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012E88C (-Register@-$ClassInfo@VCSummaryGridTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCSumm.c)
 */

__int64 __fastcall CSummaryGridTileElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSummaryGridTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CSummaryGridTileElement>>::Register(
           a1,
           a2,
           a3);
}
