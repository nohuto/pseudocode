/*
 * XREFs of ??1CTouchVisual@@MEAA@XZ
 * Callers:
 *     ??1CContactStationaryVisual@@MEAA@XZ
 *     ??1CDirectTouchVisual@@MEAA@XZ
 *     ??1CFlickVisual@@MEAA@XZ
 *     ??1CIndirectTouchVisual@@MEAA@XZ
 *     ??1CPenBarrelKeyVisual@@MEAA@XZ
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ??1CPressTapVisual@@MEAA@XZ
 *     ??1CTetherVisual@@MEAA@XZ
 *     ??1CTouchDragVisual@@MEAA@XZ
 *     ??1CTouchPressHoldVisual@@MEAA@XZ
 *     ??_GCTouchVisual@@MEAAPEAXI@Z
 *     _CTouchDragVisual::CTouchDragVisual_::_1_::dtor$0
 * Callees:
 *     ??1CRectangleVisual@@UEAA@XZ
 */

void __fastcall CTouchVisual::~CTouchVisual(CBaseObject **this)
{
  *this = (CBaseObject *)&CTouchVisual::`vftable';
  CRectangleVisual::~CRectangleVisual(this);
}
