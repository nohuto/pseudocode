/*
 * XREFs of ?SetVisualState@CCommandButton@@UEAAJK@Z @ 0x18010EA40
 * Callers:
 *     ?SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z @ 0x18010D590 (-SetCustomizeButtonState@CCommandBar@@QEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z.c)
 *     ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8 (-s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@Til.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButton::SetVisualState(CCommandButton *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 9) = a2;
  if ( *((_QWORD *)this + 1) )
  {
    if ( a2 != 16 )
      return CCommandButton::_LoadGlyphs((CCommandButton *)((char *)this - 360));
  }
  return result;
}
