/*
 * XREFs of _DestroyUMenu
 * Callers:
 *     <none>
 * Callees:
 *     Menus::DestroyMenuTree
 */

_BOOL8 __fastcall DestroyUMenu(__int64 a1)
{
  return a1 && Menus::DestroyMenuTree(a1);
}
