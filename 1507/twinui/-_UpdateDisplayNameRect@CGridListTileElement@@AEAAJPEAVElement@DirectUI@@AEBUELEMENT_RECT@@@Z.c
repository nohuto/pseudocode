/*
 * XREFs of ?_UpdateDisplayNameRect@CGridListTileElement@@AEAAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x18035A9A8
 * Callers:
 *     ?OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180359460 (-OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     <none>
 */

int __fastcall CGridListTileElement::_UpdateDisplayNameRect(
        CGridListTileElement *this,
        struct DirectUI::Element *a2,
        const struct ELEMENT_RECT *a3)
{
  int result; // eax
  const struct DirectUI::PropertyInfo *v5; // rax
  const struct DirectUI::PropertyInfo *v6; // rax

  if ( !*((_QWORD *)this + 71) )
    return SetElementRect(a2, a3);
  v5 = DirectUI::Element::WidthProp();
  result = DirectUI::Element::RemoveLocalValue(a2, v5);
  if ( result >= 0 )
  {
    v6 = DirectUI::Element::HeightProp();
    return DirectUI::Element::RemoveLocalValue(a2, v6);
  }
  return result;
}
