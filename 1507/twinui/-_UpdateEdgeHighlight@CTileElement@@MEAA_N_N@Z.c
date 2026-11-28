/*
 * XREFs of ?_UpdateEdgeHighlight@CTileElement@@MEAA_N_N@Z @ 0x18034CF20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?GetScaledFocusVisualSize@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@@Z @ 0x180343B68 (-GetScaledFocusVisualSize@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@@Z.c)
 */

char __fastcall CTileElement::_UpdateEdgeHighlight(DirectUI::Element **this, char a2)
{
  char v2; // si
  bool v4; // zf
  char v5; // al
  int v6; // edx
  int ScaledFocusVisualSize; // ebx
  unsigned int Color; // edx
  unsigned int v9; // eax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rdx
  struct HGADGET__ *v14; // rax
  DirectUI::Element *v15; // rcx

  v2 = 0;
  if ( !a2 || (v4 = CanShowFocusRect((struct DirectUI::Element *)this) == 0, v5 = 1, v4) )
    v5 = 0;
  v6 = *((_DWORD *)this + 114);
  *((_BYTE *)this + 496) = v5;
  ScaledFocusVisualSize = GetScaledFocusVisualSize(2, v6);
  if ( *((_BYTE *)this + 496) )
  {
    if ( *((_DWORD *)this + 113) )
    {
      DirectUI::Element::SetEdgeHighlightThickness(this[54], 1, 1, 1, 1);
      Color = CImmersiveColor::GetColor(0x238u);
    }
    else
    {
      if ( !*((_BYTE *)this + 493) )
        goto LABEL_10;
      DirectUI::Element::SetEdgeHighlightThickness(this[54], 1, 1, 1, 1);
      Color = 452984831;
    }
    DirectUI::Element::SetEdgeHighlightColor(this[54], Color);
LABEL_10:
    DirectUI::Element::SetEdgeHighlightThickness(
      (DirectUI::Element *)this,
      ScaledFocusVisualSize,
      ScaledFocusVisualSize,
      ScaledFocusVisualSize,
      ScaledFocusVisualSize);
    v9 = CImmersiveColor::GetColor(0xDBu);
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)this, v9);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
    if ( (GetGadgetFlags(DisplayNode) & 1) != 0 )
    {
      v11 = *this;
      v2 = 1;
      *((_BYTE *)this + 494) = 1;
      (*((void (__fastcall **)(DirectUI::Element **, _QWORD))v11 + 57))(this, 0LL);
    }
    return v2;
  }
  if ( *((_DWORD *)this + 113) )
  {
    DirectUI::Element::SetEdgeHighlightThickness(this[54], 1, 1, 1, 1);
    v12 = CImmersiveColor::GetColor(0x238u);
    DirectUI::Element::SetEdgeHighlightColor(this[54], v12);
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)this, 0, 0, 0, 0);
  }
  else
  {
    if ( *((_BYTE *)this + 493) )
    {
      DirectUI::Element::SetEdgeHighlightThickness(this[54], 1, 1, 1, 1);
      DirectUI::Element::SetEdgeHighlightColor(this[54], 0x1AFFFFFFu);
    }
    v14 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
    SetGadgetFlags(v14, 128LL, 128LL);
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)this, 0, 0, 0, 0);
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)this, 0);
  }
  if ( *((_BYTE *)this + 494) && !*((_BYTE *)this + 495) )
  {
    v15 = *this;
    *((_BYTE *)this + 494) = 0;
    v2 = 1;
    LOBYTE(v13) = 1;
    (*((void (__fastcall **)(DirectUI::Element **, __int64))v15 + 57))(this, v13);
  }
  return v2;
}
