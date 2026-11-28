/*
 * XREFs of ?_PlaceAndSizeContainers@DUIFlipView@@AEAAJXZ @ 0x1804EA380
 * Callers:
 *     ?CommitItems@DUIFlipView@@QEAAJI@Z @ 0x1804E9108 (-CommitItems@DUIFlipView@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUIFlipView::_PlaceAndSizeContainers(DirectUI::Element **this)
{
  int v2; // edi
  int Width; // eax
  unsigned int v6[4]; // [rsp+28h] [rbp-10h] BYREF

  v6[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v6);
  v2 = 0;
  if ( (int)DirectUI::Element::GetWidth((DirectUI::Element *)this) > 0
    || (v2 = DirectUI::Element::SetWidth((DirectUI::Element *)this, *((_DWORD *)this + 48)), v2 >= 0) )
  {
    if ( (int)DirectUI::Element::GetHeight((DirectUI::Element *)this) <= 0 )
      v2 = DirectUI::Element::SetHeight((DirectUI::Element *)this, *((_DWORD *)this + 49));
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetWidth(this[32], *((_DWORD *)this + 48));
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetHeight(this[32], *((_DWORD *)this + 49));
        if ( v2 >= 0 )
        {
          Width = DirectUI::Element::GetWidth((DirectUI::Element *)this);
          v2 = DirectUI::Element::SetX(this[32], (Width - *((_DWORD *)this + 48)) / 2);
          if ( v2 >= 0 )
          {
            v2 = DirectUI::TouchScrollViewer::SetSnapIntervalX(this[32], (float)*((int *)this + 48));
            if ( v2 >= 0 )
            {
              DirectUI::Element::SetWidth(this[33], *((_DWORD *)this + 48) * *((_DWORD *)this + 58));
              DirectUI::Element::SetHeight(this[33], *((_DWORD *)this + 49));
            }
          }
        }
      }
    }
  }
  if ( v6[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v6[0]);
  return (unsigned int)v2;
}
