/*
 * XREFs of ?_FireCommandExecute@CCommandButton@@IEAAXPEBGW4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@@Z @ 0x1802EF64C
 * Callers:
 *     ?OnEvent@CCommandButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18010EB30 (-OnEvent@CCommandButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CCommandButton::_FireCommandExecute(DirectUI::Element *a1, __int64 a2, int a3, int a4)
{
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+48h] [rbp-10h]
  int v12; // [rsp+4Ch] [rbp-Ch]

  memset_0(v8, 0, 0x30uLL);
  v9 = CommandButtonExecuteEvent::CommandExecute;
  v10 = a2;
  v11 = a3;
  v12 = a4;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v8, 1, 0);
}
