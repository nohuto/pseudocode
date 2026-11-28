/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18017C100
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18017C150 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  int v5; // r8d

  v5 = ILIsEqual(p1, p2);
  if ( v5 )
    v5 = ILIsHiddenEqual(p1, p2, 0xFFFFFFFFLL);
  return v5 == 0;
}
