/*
 * XREFs of ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801D2E1C
 * Callers:
 *     ?DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1801BABE4 (-DUI_ReduceRectByPaddingAndBorders@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRE.c)
 * Callees:
 *     <none>
 */

void __fastcall DUI_ReduceBounds(struct tagRECT *a1, const struct tagRECT *a2)
{
  LONG left; // edx
  LONG right; // eax
  LONG v5; // eax
  LONG top; // edx
  LONG bottom; // eax
  LONG v8; // eax

  a1->left += a2->left;
  left = a1->left;
  right = a1->right;
  if ( a1->left <= right )
  {
    v5 = right - a2->right;
    a1->right = v5;
    if ( v5 < left )
      a1->right = left;
  }
  else
  {
    a1->left = right;
  }
  a1->top += a2->top;
  top = a1->top;
  bottom = a1->bottom;
  if ( top <= bottom )
  {
    v8 = bottom - a2->bottom;
    a1->bottom = v8;
    if ( v8 < top )
      a1->bottom = top;
  }
  else
  {
    a1->top = bottom;
  }
}
