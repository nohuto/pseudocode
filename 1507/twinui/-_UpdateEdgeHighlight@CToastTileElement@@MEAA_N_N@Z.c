/*
 * XREFs of ?_UpdateEdgeHighlight@CToastTileElement@@MEAA_N_N@Z @ 0x1803582B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CToastTileElement::_UpdateEdgeHighlight(CToastTileElement *this)
{
  bool v2; // zf
  int v3; // ecx
  struct DirectUI::Value *v4; // r9

  v2 = *((_DWORD *)this + 113) == 0;
  v3 = *((_DWORD *)this + 122);
  if ( v2 )
  {
    v4 = (struct DirectUI::Value *)&unk_180693A90;
    if ( (unsigned __int8)v3 + BYTE2(v3) + BYTE1(v3) <= 381 )
      v4 = (struct DirectUI::Value *)&unk_180693A70;
  }
  else
  {
    v4 = (struct DirectUI::Value *)&unk_180693A50;
  }
  DirectUI::Element::SetValue(*((DirectUI::Element **)this + 54), DirectUI::Element::EdgeHighlightColorProp, 1, v4);
  DirectUI::Element::SetValue(
    *((DirectUI::Element **)this + 54),
    DirectUI::Element::EdgeHighlightThicknessProp,
    1,
    (struct DirectUI::Value *)&`ToastVisualDesign::_CompileTimeScaledRect<2,2,2,2>'::`2'::value);
  return 0;
}
