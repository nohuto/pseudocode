/*
 * XREFs of ??_EDUIFlipView@@UEAAPEAXI@Z @ 0x1804E9030
 * Callers:
 *     <none>
 * Callees:
 *     ??1DUIFlipView@@UEAA@XZ @ 0x1804E8F84 (--1DUIFlipView@@UEAA@XZ.c)
 */

DUIFlipView *__fastcall DUIFlipView::`vector deleting destructor'(DUIFlipView *this, char a2)
{
  DUIFlipView::~DUIFlipView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
