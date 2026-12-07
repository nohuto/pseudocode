/*
 * XREFs of ?ScreenToClient@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall Geometry::CPoint::ScreenToClient(tagPOINT *a1, HWND a2, LONG *a3)
{
  LONG v4; // eax

  v4 = *a3;
  a1->y = a3[1];
  a1->x = v4;
  MapWindowPoints(0LL, a2, a1, 1u);
  return a1;
}
