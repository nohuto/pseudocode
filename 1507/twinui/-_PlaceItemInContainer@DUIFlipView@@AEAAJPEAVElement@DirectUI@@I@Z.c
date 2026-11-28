/*
 * XREFs of ?_PlaceItemInContainer@DUIFlipView@@AEAAJPEAVElement@DirectUI@@I@Z @ 0x1804EA4C4
 * Callers:
 *     ?CommitItems@DUIFlipView@@QEAAJI@Z @ 0x1804E9108 (-CommitItems@DUIFlipView@@QEAAJI@Z.c)
 * Callees:
 *     ?_CenterElementVertically@DUIFlipView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804E9A9C (-_CenterElementVertically@DUIFlipView@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DUIFlipView::_PlaceItemInContainer(DirectUI::Element **this, struct DirectUI::Element *a2, int a3)
{
  int v6; // ebx
  char v7; // al
  int v8; // ebx
  int Width; // eax
  unsigned int v12[4]; // [rsp+28h] [rbp-10h] BYREF

  v12[0] = 0;
  DirectUI::Element::StartDefer(a2, v12);
  v6 = DirectUI::Element::SetActive(a2, 8);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::Add(this[33], a2);
    if ( v6 >= 0 )
    {
      ++*((_DWORD *)this + 51);
      v6 = DirectUI::Element::SetLayoutPos(a2, -2);
      if ( v6 >= 0 )
      {
        v6 = DUIFlipView::_CenterElementVertically((DUIFlipView *)this, a2);
        if ( v6 >= 0 )
        {
          DirectUI::Element::IsRTL((DirectUI::Element *)this);
          if ( v7 )
            a3 = *((_DWORD *)this + 58) - a3 - 1;
          v8 = a3 * *((_DWORD *)this + 48);
          Width = DirectUI::Element::GetWidth(a2);
          v6 = DirectUI::Element::SetX(a2, v8 + (*((_DWORD *)this + 48) - Width) / 2);
        }
      }
    }
  }
  if ( v12[0] )
    DirectUI::Element::EndDefer(a2, v12[0]);
  return (unsigned int)v6;
}
