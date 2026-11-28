/*
 * XREFs of ?GetLineSpacing@RichText@DirectUI@@QEAAHXZ @ 0x180360EF8
 * Callers:
 *     SetBottomUpTextRect @ 0x1803610B4 (SetBottomUpTextRect.c)
 *     SetElementText @ 0x180361264 (SetElementText.c)
 *     ?_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z @ 0x180361F60 (-_ApplyMarginConstraintsToTextLayer@CNotificationElement@@AEAAJPEBGAEBUtagRECT@@HH@Z.c)
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::RichText::GetLineSpacing(DirectUI::RichText *this)
{
  struct DirectUI::Element *v2; // rax
  const struct DirectUI::PropertyInfo *v3; // r8
  bool v4; // r9

  v2 = (struct DirectUI::Element *)DirectUI::RichText::LineSpacingProp();
  return DirectUI::GetPixelHelper(this, v2, v3, v4);
}
