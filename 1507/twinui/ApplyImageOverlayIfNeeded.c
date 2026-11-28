/*
 * XREFs of ApplyImageOverlayIfNeeded @ 0x180360558
 * Callers:
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 */

__int64 __fastcall ApplyImageOverlayIfNeeded(DirectUI::Element *a1, int a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  bool v7; // si
  unsigned int v8; // eax

  v4 = 0;
  v5 = StrToID(L"ImageOverlay");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    v7 = (unsigned int)IsHighContrast() != 0;
    if ( BYTE2(a2) + 5 * BYTE1(a2) + 2 * (unsigned __int8)a2 > 1024 || v7 )
    {
      v8 = v7 ? CImmersiveColor::GetColor(0xAu) | 0xFF000000 : -16777216;
      v4 = DirectUI::Element::SetBackgroundColor(Descendent, v8);
      if ( v4 >= 0 )
      {
        if ( v7 )
          DirectUI::Element::SetAlpha(Descendent, 255);
        return (unsigned int)DirectUI::Element::SetVisible(Descendent, 1);
      }
    }
  }
  return (unsigned int)v4;
}
