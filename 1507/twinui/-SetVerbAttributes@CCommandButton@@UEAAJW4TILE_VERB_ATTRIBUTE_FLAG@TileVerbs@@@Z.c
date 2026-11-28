/*
 * XREFs of ?SetVerbAttributes@CCommandButton@@UEAAJW4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@@Z @ 0x1801540F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButton::SetVerbAttributes(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 32) = a2;
  return 0LL;
}
