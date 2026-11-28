/*
 * XREFs of ?SetDisplayName@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEE0
 * Callers:
 *     ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8 (-s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@Til.c)
 * Callees:
 *     ?_OnModeChange@CCommandButton@@IEAAXXZ @ 0x18010EBB0 (-_OnModeChange@CCommandButton@@IEAAXXZ.c)
 *     ?_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ED14 (-_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ.c)
 */

__int64 __fastcall CCommandButton::SetDisplayName(CCommandButton *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rbx
  DirectUI::Element *DisplayNameElement; // rax
  int v5; // esi

  v2 = (CCommandButton *)((char *)this - 360);
  DisplayNameElement = CCommandButton::_GetDisplayNameElement((CCommandButton *)((char *)this - 360));
  v5 = DirectUI::Element::SetContentString(DisplayNameElement, a2);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetAccName(v2, a2);
    DirectUI::Element::SetAccHelp(v2, a2);
    CCommandButton::_OnModeChange(v2);
  }
  return (unsigned int)v5;
}
