/*
 * XREFs of ?Register@CTileElement@@SAJXZ @ 0x180138140
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012C30C (-Register@-$ClassInfo@VCTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCTileElement@@@3.c)
 */

__int64 __fastcall CTileElement::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CTileElement>>::Register(
           a1,
           a2,
           a3);
}
