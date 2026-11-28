/*
 * XREFs of ?DisablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D7BC
 * Callers:
 *     ?SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z @ 0x180355D04 (-SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z.c)
 *     ?InitializeStateVariables@CBadgeElement@@QEAAX_N@Z @ 0x18035D970 (-InitializeStateVariables@CBadgeElement@@QEAAX_N@Z.c)
 *     ?UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_NPEB_N@Z @ 0x18035DC2C (-UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 * Callees:
 *     <none>
 */

void __fastcall CBadgeElement::DisablePlate(CBadgeElement *this)
{
  const struct DirectUI::PropertyInfo *v2; // rax

  DirectUI::Element::SetBackgroundColor(this, 0);
  DirectUI::Element::SetForegroundColor(this, *((_DWORD *)this + 83));
  DirectUI::Element::SetEdgeHighlightThickness(this, 0, 0, 0, 0);
  v2 = DirectUI::Element::BackgroundProp();
  DirectUI::Element::RemoveLocalValue(this, v2);
}
