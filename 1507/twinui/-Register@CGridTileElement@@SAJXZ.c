/*
 * XREFs of ?Register@CGridTileElement@@SAJXZ @ 0x1801384B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridTileElement@@VCTileElement@@V?$StandardCreator@VCGridTileElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133A90 (-Register@-$ClassInfo@VCGridTileElement@@VCTileElement@@V-$StandardCreator@VCGridTileElement@@@D.c)
 */

__int64 __fastcall CGridTileElement::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridTileElement,CTileElement,DirectUI::StandardCreator<CGridTileElement>>::Register(
           a1,
           a2,
           a3);
}
