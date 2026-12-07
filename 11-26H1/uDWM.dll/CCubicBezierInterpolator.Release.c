/*
 * XREFs of ?Release@CCubicBezierInterpolator@@UEAAKXZ
 * Callers:
 *     ?CreateTransition@CCubicBezierInterpolator@@SAJPEAUIUIAnimationTransitionFactory2@@NPEANIMMMMPEAPEAUIUIAnimationTransition2@@@Z
 * Callees:
 *     ??1CCubicBezierInterpolator@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCubicBezierInterpolator::Release(CCubicBezierInterpolator *this, const struct std::nothrow_t *a2)
{
  unsigned int v3; // edi

  v3 = *((_DWORD *)this + 19) - 1;
  *((_DWORD *)this + 19) = v3;
  if ( !v3 )
  {
    CCubicBezierInterpolator::~CCubicBezierInterpolator(this, a2);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v3;
}
