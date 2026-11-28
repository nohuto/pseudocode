/*
 * XREFs of ?SetMode@CCommandButton@@UEAAXW4COMMANDBAR_MODE@@@Z @ 0x18010EA70
 * Callers:
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 *     ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8 (-s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@Til.c)
 * Callees:
 *     ?CommandButton_SetClass@@YAXPEAVElement@DirectUI@@W4COMMANDBAR_MODE@@@Z @ 0x18010F75C (-CommandButton_SetClass@@YAXPEAVElement@DirectUI@@W4COMMANDBAR_MODE@@@Z.c)
 */

void __fastcall CCommandButton::SetMode(__int64 a1)
{
  CCommandButton *v1; // rbx

  v1 = (CCommandButton *)(a1 - 360);
  CommandButton_SetClass(a1 - 360);
  CCommandButton::_OnModeChange(v1);
}
