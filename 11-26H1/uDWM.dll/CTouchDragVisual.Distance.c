/*
 * XREFs of ?Distance@CTouchDragVisual@@CAMAEBUTrailPoint@1@AEBUTOUCH_DRAG_POINT@@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     _o_sqrtf_0
 */

float __fastcall CTouchDragVisual::Distance(
        const struct CTouchDragVisual::TrailPoint *a1,
        const struct TOUCH_DRAG_POINT *a2)
{
  return o_sqrtf_0(
           (float)((float)(*((float *)a2 + 2) - *((float *)a1 + 5)) * (float)(*((float *)a2 + 2) - *((float *)a1 + 5)))
         + (float)((float)(*((float *)a2 + 1) - *((float *)a1 + 4)) * (float)(*((float *)a2 + 1) - *((float *)a1 + 4))));
}
