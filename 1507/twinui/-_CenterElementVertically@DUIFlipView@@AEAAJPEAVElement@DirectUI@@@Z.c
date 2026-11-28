/*
 * XREFs of ?_CenterElementVertically@DUIFlipView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804E9A9C
 * Callers:
 *     ?_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z @ 0x1804EA238 (-_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z.c)
 *     ?_PlaceItemInContainer@DUIFlipView@@AEAAJPEAVElement@DirectUI@@I@Z @ 0x1804EA4C4 (-_PlaceItemInContainer@DUIFlipView@@AEAAJPEAVElement@DirectUI@@I@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DUIFlipView::_CenterElementVertically(DUIFlipView *this, struct DirectUI::Element *a2)
{
  int Height; // eax

  Height = DirectUI::Element::GetHeight(a2);
  return DirectUI::Element::SetY(a2, *((_DWORD *)this + 49) / 2 - Height / 2);
}
