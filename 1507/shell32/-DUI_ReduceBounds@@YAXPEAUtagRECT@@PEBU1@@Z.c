/*
 * XREFs of ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18057A33C
 * Callers:
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18057A37C (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_ReduceBounds(struct tagRECT *a1, const struct tagRECT *a2)
{
  LONG right; // eax
  LONG left; // eax
  LONG bottom; // eax
  LONG top; // eax

  a1->left += a2->left;
  right = a1->right;
  if ( a1->left <= right )
  {
    left = right - a2->right;
    if ( left < a1->left )
      left = a1->left;
    a1->right = left;
  }
  else
  {
    a1->left = right;
  }
  a1->top += a2->top;
  bottom = a1->bottom;
  if ( a1->top <= bottom )
  {
    top = bottom - a2->bottom;
    if ( top < a1->top )
      top = a1->top;
    a1->bottom = top;
  }
  else
  {
    a1->top = bottom;
  }
}
