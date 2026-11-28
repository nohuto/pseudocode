/*
 * XREFs of ?_UpdateGoldbar@CGridListTileElement@@AEAAXXZ @ 0x18035AAB8
 * Callers:
 *     ?SetWallpaperAccentActive@CGridListTileElement@@UEAAX_N@Z @ 0x180359E00 (-SetWallpaperAccentActive@CGridListTileElement@@UEAAX_N@Z.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 */

void __fastcall CGridListTileElement::_UpdateGoldbar(CGridListTileElement *this)
{
  DirectUI::Element *v2; // rbx
  bool v3; // zf
  unsigned int v4; // ecx
  unsigned int Color; // eax
  DirectUI::Element *v6; // rbx
  const struct DirectUI::PropertyInfo *v7; // rax

  if ( (*((_DWORD *)this + 186) & 0x40000) == 0 || *((_DWORD *)this + 187) )
  {
    v6 = (DirectUI::Element *)*((_QWORD *)this + 69);
    v7 = DirectUI::Element::BackgroundProp();
    DirectUI::Element::RemoveLocalValue(v6, v7);
  }
  else
  {
    v2 = (DirectUI::Element *)*((_QWORD *)this + 69);
    v3 = *((_BYTE *)this + 759) == 0;
    v4 = 39;
    if ( v3 )
      v4 = 810;
    Color = CImmersiveColor::GetColor(v4);
    DirectUI::Element::SetBackgroundColor(v2, Color);
  }
  CGridListTileElement::_UpdateSelectionAndHoverColors(this);
}
