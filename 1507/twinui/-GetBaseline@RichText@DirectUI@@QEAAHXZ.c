/*
 * XREFs of ?GetBaseline@RichText@DirectUI@@QEAAHXZ @ 0x180360ED0
 * Callers:
 *     SetBottomUpTextRect @ 0x1803610B4 (SetBottomUpTextRect.c)
 *     SetElementText @ 0x180361264 (SetElementText.c)
 *     ?_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ @ 0x180362268 (-_ApplyVariableHeadlineFormat@CNotificationElement@@AEAAJXZ.c)
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::RichText::GetBaseline(DirectUI::RichText *this)
{
  struct DirectUI::Element *v2; // rax
  const struct DirectUI::PropertyInfo *v3; // r8
  bool v4; // r9

  v2 = (struct DirectUI::Element *)DirectUI::RichText::BaselineProp();
  return DirectUI::GetPixelHelper(this, v2, v3, v4);
}
