/*
 * XREFs of ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall Geometry::CPoint::ClientToScreen(tagPOINT *a1, HWND a2, LONG *a3)
{
  LONG v3; // eax

  v3 = *a3;
  a1->y = a3[1];
  a1->x = v3;
  MapWindowPoints(a2, 0LL, a1, 1u);
  return a1;
}
