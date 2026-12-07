/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  BOOL v5; // r8d

  v5 = ILIsEqual(p1, p2);
  if ( v5 )
  {
    v5 = ILIsHiddenEqual((__int64)p1, (__int64)p2, -1);
  }
  return !v5;
}
