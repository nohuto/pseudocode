/*
 * XREFs of ?_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z @ 0x18035AD98
 * Callers:
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?BlendColors@BitmapHelpers@@YAKKKM@Z @ 0x1801603E0 (-BlendColors@BitmapHelpers@@YAKKKM@Z.c)
 */

__int64 __fastcall CGridListTileElement::_UpdatePlate(DirectUI::Element *a1, __int64 a2, char a3, float a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 Color; // rax

  v7 = StrToID(L"Plate");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  v9 = Descendent;
  if ( (a3 & 2) != 0 )
  {
    DirectUI::Element::SetEdgeHighlightThickness(Descendent, 1, 1, 1, 1);
    v10 = BitmapHelpers::BlendColors((BitmapHelpers *)*(unsigned int *)(a2 + 28), 452984831, 0.10196079, a4);
    DirectUI::Element::SetEdgeHighlightColor(v9, v10 | 0xFF000000);
    v11 = *(_DWORD *)(a2 + 28);
  }
  else
  {
    if ( (unsigned int)IsHighContrast() )
    {
      DirectUI::Element::SetEdgeHighlightThickness(v9, 1, 1, 1, 1);
      Color = CImmersiveColor::GetColor(0xDBu);
      DirectUI::Element::SetEdgeHighlightColor(v9, Color | 0xFF000000);
    }
    else
    {
      DirectUI::Element::SetEdgeHighlightThickness(v9, 0, 0, 0, 0);
    }
    v11 = CImmersiveColor::GetColor(0x1Cu) | 0xFF000000;
  }
  DirectUI::Element::SetBackgroundColor(v9, v11);
  return 0LL;
}
