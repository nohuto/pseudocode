/*
 * XREFs of ?Register@CToastTileElement@@SAJXZ @ 0x180138510
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCToastTileElement@@VCTileElement@@V?$StandardCreator@VCToastTileElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133D88 (-Register@-$ClassInfo@VCToastTileElement@@VCTileElement@@V-$StandardCreator@VCToastTileElement@@.c)
 */

__int64 __fastcall CToastTileElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CToastTileElement,CTileElement,DirectUI::StandardCreator<CToastTileElement>>::Register(
           a1,
           a2,
           a3);
}
