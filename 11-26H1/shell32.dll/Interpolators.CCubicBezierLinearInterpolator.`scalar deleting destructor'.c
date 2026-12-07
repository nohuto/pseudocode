/*
 * XREFs of ??_GCCubicBezierLinearInterpolator@Interpolators@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

Interpolators::CCubicBezierLinearInterpolator *__fastcall Interpolators::CCubicBezierLinearInterpolator::`scalar deleting destructor'(
        Interpolators::CCubicBezierLinearInterpolator *this,
        char a2)
{
  *(_QWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
