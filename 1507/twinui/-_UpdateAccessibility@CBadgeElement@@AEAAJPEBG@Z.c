/*
 * XREFs of ?_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z @ 0x18035E018
 * Callers:
 *     ?RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@PEA_N@Z @ 0x18035DA8C (-RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAIT.c)
 *     ?_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E164 (-_UpdateBadgeGlyph@CBadgeElement@@AEAAJIPEA_N@Z.c)
 *     ?_UpdateBadgeNumber@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E298 (-_UpdateBadgeNumber@CBadgeElement@@AEAAJIPEA_N@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z @ 0x1803567E0 (-InitializeUIAProperty@TileDUIHelpers@@YAJHPEBG0PEAUUiaChangedProperty@@@Z.c)
 */

__int64 __fastcall CBadgeElement::_UpdateAccessibility(CBadgeElement *this, const unsigned __int16 *a2)
{
  bool v4; // zf
  bool v5; // dl
  int v6; // ebx
  DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v8; // rsi
  const OLECHAR *AccItemStatus; // rax
  TileDUIHelpers *v10; // rcx
  unsigned __int16 v12; // [rsp+20h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  VARIANTARG v14; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::Value *v15; // [rsp+78h] [rbp+10h] BYREF

  if ( !a2 || (v4 = *a2 == 0, v5 = 1, v4) )
    v5 = 0;
  v6 = DirectUI::Element::SetAccessible(this, v5);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetAccName(this, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetID(this, L"Badge");
      if ( v6 >= 0 )
      {
        AncestorElement = _FindAncestorElement(this, CTileElement::Class);
        v8 = AncestorElement;
        if ( AncestorElement )
        {
          v15 = 0LL;
          AccItemStatus = (const OLECHAR *)DirectUI::Element::GetAccItemStatus(AncestorElement, &v15);
          v6 = TileDUIHelpers::InitializeUIAProperty(v10, AccItemStatus, (const OLECHAR *)a2, &v12);
          if ( v6 >= 0 )
          {
            RaiseUiaPropertyChangedEvents(v8, (const struct UiaChangedProperty *)&v12, 1uLL);
            v6 = DirectUI::Element::SetAccItemStatus(v8, a2);
            VariantClear(&pvarg);
            VariantClear(&v14);
          }
          CValuePtr::Release(&v15);
        }
      }
    }
  }
  return (unsigned int)v6;
}
