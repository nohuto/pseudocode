/*
 * XREFs of ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall Geometry::CPoint::ScreenToClient(tagPOINT *a1, HWND a2, tagPOINT *a3)
{
  LONG x; // eax

  x = a3->x;
  a1->y = a3->y;
  a1->x = x;
  MapWindowPoints(0LL, a2, a1, 1u);
  return a1;
}
