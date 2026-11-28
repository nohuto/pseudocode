/*
 * XREFs of ?_UpdateViewportSize@DUIFlipView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804EA884
 * Callers:
 *     ?AddItem@DUIFlipView@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1804E9068 (-AddItem@DUIFlipView@@QEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUIFlipView::_UpdateViewportSize(DUIFlipView *this, struct DirectUI::Element *a2)
{
  int Width; // esi
  int Height; // eax

  Width = DirectUI::Element::GetWidth(a2);
  Height = DirectUI::Element::GetHeight(a2);
  if ( Width > *((_DWORD *)this + 48) )
    *((_DWORD *)this + 48) = Width;
  if ( Height > *((_DWORD *)this + 49) )
    *((_DWORD *)this + 49) = Height;
}
