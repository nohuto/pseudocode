/*
 * XREFs of ?_GetGlyphElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ECE4
 * Callers:
 *     ?_LoadGlyphs@CCommandButton@@MEAAJXZ @ 0x18010EDB0 (-_LoadGlyphs@CCommandButton@@MEAAJXZ.c)
 *     ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34 (-ShowButton@CViewSwitchButton@@QEAAX_N@Z.c)
 *     ?_LoadGlyphs@CViewSwitchButton@@AEAAJXZ @ 0x1802F0088 (-_LoadGlyphs@CViewSwitchButton@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::RichText *__fastcall CCommandButton::_GetGlyphElement(CCommandButton *this)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"Glyph");
  return DirectUI::Element::FindDescendent(this, v2);
}
