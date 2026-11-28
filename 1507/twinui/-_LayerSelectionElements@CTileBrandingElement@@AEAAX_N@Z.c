/*
 * XREFs of ?_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z @ 0x180356634
 * Callers:
 *     ?_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ @ 0x180348F40 (-_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ.c)
 *     ?OnEvent@CTileBrandingElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180355BF0 (-OnEvent@CTileBrandingElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_N@Z @ 0x180355DBC (-UpdateBadge@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 * Callees:
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CTileBrandingElement::_LayerSelectionElements(struct DirectUI::Element **this, char a2)
{
  unsigned __int64 v3; // rbx
  struct HGADGET__ *DisplayNode; // rcx
  struct HGADGET__ *v5; // rax
  struct DirectUI::Element *v6[3]; // [rsp+20h] [rbp-18h]

  v6[0] = this[38];
  v3 = 0LL;
  v6[1] = this[36];
  do
  {
    if ( v6[v3] )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v6[v3]);
      if ( a2 )
      {
        AddLayeredRef(DisplayNode);
        DUI_SetGadgetZOrder(v6[v3], 6u);
      }
      else
      {
        ReleaseLayeredRef(DisplayNode);
        v5 = DirectUI::Element::GetDisplayNode(v6[v3]);
        SetGadgetOrder(v5, 0LL, 3LL);
      }
    }
    ++v3;
  }
  while ( v3 < 2 );
}
