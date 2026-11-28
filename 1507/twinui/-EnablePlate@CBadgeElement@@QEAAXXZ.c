/*
 * XREFs of ?EnablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D810
 * Callers:
 *     ?SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z @ 0x180355D04 (-SetBadgePlateEnabled@CTileBrandingElement@@QEAAX_N@Z.c)
 *     ?SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z @ 0x18035DBB8 (-SetDimmedVisualColor@CBadgeElementWrapper@@QEAAXK@Z.c)
 *     ?UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@_NPEB_N@Z @ 0x18035DC2C (-UpdateBadge@CBadgeElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMO.c)
 * Callees:
 *     ?BlendColors@BitmapHelpers@@YAKKKM@Z @ 0x1801603E0 (-BlendColors@BitmapHelpers@@YAKKKM@Z.c)
 *     s_BlendOverlayColor @ 0x18051E32C (s_BlendOverlayColor.c)
 */

void __fastcall CBadgeElement::EnablePlate(CBadgeElement *this, __int64 a2, __int64 a3, float a4)
{
  unsigned int v4; // r9d
  unsigned int v5; // edi
  unsigned int v7; // esi
  float v8; // xmm2_4
  int v9; // r9d
  int v10; // eax
  float v11; // xmm4_4
  int v12; // r9d
  __int64 v13; // rax
  unsigned int v14; // r10d

  v4 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 82) |= 0xFF000000;
  v5 = *((_DWORD *)this + 82);
  v7 = *((_DWORD *)this + 83);
  if ( HIBYTE(v4) )
  {
    v8 = (float)HIBYTE(v4) / 255.0;
    v5 = BitmapHelpers::BlendColors((BitmapHelpers *)v5, v4, v8, a4);
    v7 = BitmapHelpers::BlendColors((BitmapHelpers *)v7, v9, v8, a4);
  }
  if ( *((_DWORD *)this + 85) == 3 )
    v5 = BitmapHelpers::BlendColors((BitmapHelpers *)v5, -16777216, 0.2, a4) | 0xFF000000;
  if ( *((_DWORD *)this + 81) )
  {
    DirectUI::Element::SetBackgroundColor(this, v5);
  }
  else
  {
    v10 = s_BlendOverlayColor(v5);
    BitmapHelpers::BlendColors((BitmapHelpers *)v5, v10, (float)*((int *)this + 93) / (float)*((int *)this + 97), a4);
    v13 = BitmapHelpers::BlendColors((BitmapHelpers *)v5, v12, (float)*((int *)this + 91) / v11, a4);
    DirectUI::Element::SetBackgroundColor(this, v13 | 0xFF000000, v14, 0);
  }
  DirectUI::Element::SetForegroundColor(this, v7 | 0xFF000000);
  DirectUI::Element::SetEdgeHighlightColor(this, 0x1AFFFFFFu);
  DirectUI::Element::SetEdgeHighlightThickness(this, 0, 0, *((_DWORD *)this + 85) == 3, 1);
}
