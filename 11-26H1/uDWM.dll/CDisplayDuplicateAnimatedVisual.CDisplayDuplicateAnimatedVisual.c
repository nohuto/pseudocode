/*
 * XREFs of ??0CDisplayDuplicateAnimatedVisual@@IEAA@XZ
 * Callers:
 *     ?Create@CDisplayDuplicateAnimatedVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CDisplayAnimatedVisual@@IEAA@XZ
 */

CDisplayDuplicateAnimatedVisual *__fastcall CDisplayDuplicateAnimatedVisual::CDisplayDuplicateAnimatedVisual(
        CDisplayDuplicateAnimatedVisual *this)
{
  CDisplayAnimatedVisual::CDisplayAnimatedVisual(this);
  *(_QWORD *)this = &CDisplayDuplicateAnimatedVisual::`vftable'{for `CSolidRectangleVisual'};
  *((_QWORD *)this + 26) = &CDisplayExtendToDuplicateAnimatedVisual::`vftable'{for `IAnimationListener'};
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_DWORD *)this + 100) = -1;
  *((_DWORD *)this + 101) = -1;
  *((_DWORD *)this + 102) = -1;
  *((_DWORD *)this + 103) = -1;
  return this;
}
