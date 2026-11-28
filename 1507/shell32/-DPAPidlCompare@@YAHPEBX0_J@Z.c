/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18012B630
 * Callers:
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 * Callees:
 *     ILIsEqualIncludingHiddenEx @ 0x1800B02CC (ILIsEqualIncludingHiddenEx.c)
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  return ILIsEqualIncludingHiddenEx(p1, p2, 0xFFFFFFFF) == 0;
}
