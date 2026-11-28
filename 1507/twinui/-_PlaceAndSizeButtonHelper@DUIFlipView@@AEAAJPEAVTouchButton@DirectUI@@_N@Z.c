/*
 * XREFs of ?_PlaceAndSizeButtonHelper@DUIFlipView@@AEAAJPEAVTouchButton@DirectUI@@_N@Z @ 0x1804EA238
 * Callers:
 *     ?CommitItems@DUIFlipView@@QEAAJI@Z @ 0x1804E9108 (-CommitItems@DUIFlipView@@QEAAJI@Z.c)
 * Callees:
 *     ?_CenterElementVertically@DUIFlipView@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804E9A9C (-_CenterElementVertically@DUIFlipView@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

__int64 __fastcall DUIFlipView::_PlaceAndSizeButtonHelper(DUIFlipView *this, struct DirectUI::TouchButton *a2, char a3)
{
  int v6; // ebx
  int v7; // eax
  int Width; // ebx
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v12[4]; // [rsp+28h] [rbp-10h] BYREF

  v12[0] = 0;
  DirectUI::Element::StartDefer(a2, v12);
  v6 = DirectUI::Element::SetWidth(a2, 40 * *((_DWORD *)this + 53) / 100);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetHeight(a2, 70 * *((_DWORD *)this + 53) / 100);
    if ( v6 >= 0 )
    {
      if ( a3 )
      {
        v7 = 0;
      }
      else
      {
        Width = DirectUI::Element::GetWidth(a2);
        v7 = DirectUI::Element::GetWidth(this) - Width;
      }
      v6 = DirectUI::Element::SetX(a2, v7);
      if ( v6 >= 0 )
      {
        v6 = DUIFlipView::_CenterElementVertically(this, a2);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetVisible(a2, 0);
          if ( v6 >= 0 )
          {
            DirectUI::Element::Add(this, a2);
            DisplayNode = DirectUI::Element::GetDisplayNode(a2);
            if ( (unsigned int)AddLayeredRef(DisplayNode) )
            {
              v6 = 0;
              DUI_SetGadgetZOrder(a2, 1u);
            }
            else
            {
              v6 = -2147467259;
            }
          }
        }
      }
    }
  }
  if ( v12[0] )
    DirectUI::Element::EndDefer(a2, v12[0]);
  return (unsigned int)v6;
}
