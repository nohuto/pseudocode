/*
 * XREFs of ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802752D0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqualIncludingHiddenEx @ 0x1800B02CC (ILIsEqualIncludingHiddenEx.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::EqualsViewIDList(const ITEMIDLIST **this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual(this[83], a2) )
    return (unsigned int)ILIsEqualIncludingHiddenEx(this[83], a2, 0xFFFFFFFF);
  return v4;
}
