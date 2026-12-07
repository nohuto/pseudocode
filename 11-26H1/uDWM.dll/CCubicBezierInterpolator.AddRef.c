/*
 * XREFs of ?AddRef@CCubicBezierInterpolator@@UEAAKXZ
 * Callers:
 *     ?QueryInterface@CCubicBezierInterpolator@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCubicBezierInterpolator::AddRef(CCubicBezierInterpolator *this)
{
  return (unsigned int)++*((_DWORD *)this + 19);
}
