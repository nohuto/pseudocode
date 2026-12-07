/*
 * XREFs of ??0CIconicAnimatedVisual@@IEAA@XZ
 * Callers:
 *     ?Create@CIconicAnimatedVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CNineGridVisual@@QEAA@XZ
 */

CIconicAnimatedVisual *__fastcall CIconicAnimatedVisual::CIconicAnimatedVisual(CIconicAnimatedVisual *this)
{
  CNineGridVisual::CNineGridVisual(this);
  *(_QWORD *)this = &CIconicAnimatedVisual::`vftable'{for `CNineGridVisual'};
  *((_QWORD *)this + 26) = &CIconicAnimatedVisual::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 70) = 0;
  return this;
}
