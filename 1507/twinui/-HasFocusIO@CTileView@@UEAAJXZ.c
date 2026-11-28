/*
 * XREFs of ?HasFocusIO@CTileView@@UEAAJXZ @ 0x1802CEEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::HasFocusIO(DirectUI::Element **this)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( this[2 * *((int *)this + 248) + 37] )
    return !DirectUI::Element::GetKeyWithin(this[2 * *((int *)this + 248) + 37]);
  return v1;
}
