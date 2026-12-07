/*
 * XREFs of ?UpdateLocation@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 */

__int64 __fastcall CDirectTouchVisual::UpdateLocation(
        CDirectTouchVisual *this,
        const struct tagPOINT *a2,
        const struct tagRECT *a3)
{
  return CDirectTouchVisual::UpdateLocationWithScalar(this, a2, a3, *((float *)this + 69));
}
