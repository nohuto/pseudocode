/*
 * XREFs of ??0CDisplayMixedModeAnimatedVisual@@IEAA@XZ
 * Callers:
 *     ?Create@CDisplayMixedModeAnimatedVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CDisplayAnimatedVisual@@IEAA@XZ
 */

CDisplayMixedModeAnimatedVisual *__fastcall CDisplayMixedModeAnimatedVisual::CDisplayMixedModeAnimatedVisual(
        CDisplayMixedModeAnimatedVisual *this)
{
  CDisplayMixedModeAnimatedVisual *result; // rax

  CDisplayAnimatedVisual::CDisplayAnimatedVisual(this);
  *(_QWORD *)this = &CDisplayMixedModeAnimatedVisual::`vftable'{for `CSolidRectangleVisual'};
  *((_QWORD *)this + 26) = &CDisplayExtendToDuplicateAnimatedVisual::`vftable'{for `IAnimationListener'};
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_DWORD *)this + 110) = -1;
  *((_DWORD *)this + 111) = -1;
  *((_DWORD *)this + 112) = -1;
  result = this;
  *((_BYTE *)this + 232) = 1;
  return result;
}
