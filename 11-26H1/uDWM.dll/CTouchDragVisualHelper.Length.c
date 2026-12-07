/*
 * XREFs of ?Length@CTouchDragVisualHelper@@SAMPEBUD2D_VECTOR_2F@@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     _o_sqrtf_0
 */

float __fastcall CTouchDragVisualHelper::Length(const struct D2D_VECTOR_2F *a1)
{
  return o_sqrtf_0((float)(a1->y * a1->y) + (float)(a1->x * a1->x));
}
