/*
 * XREFs of ?Register@CZoomTileElement@@SAJXZ @ 0x1801383F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V?$StandardCreator@VCZoomTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801301E8 (-Register@-$ClassInfo@VCZoomTileElement@@VElement@DirectUI@@V-$StandardCreator@VCZoomTileElement.c)
 */

__int64 __fastcall CZoomTileElement::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CZoomTileElement,DirectUI::Element,DirectUI::StandardCreator<CZoomTileElement>>::Register(
           a1,
           a2,
           a3);
}
