/*
 * XREFs of ??0CSolidRectangleVisual@@QEAA@XZ
 * Callers:
 *     ??0CDisplayAnimatedVisual@@IEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 *     ?Create@CDesktopWindowReplacement@@SAJPEAPEAV1@@Z
 *     ?Create@CGlobalTimeTrackVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CRectangleVisual@@IEAA@XZ
 */

CSolidRectangleVisual *__fastcall CSolidRectangleVisual::CSolidRectangleVisual(CSolidRectangleVisual *this)
{
  CRectangleVisual::CRectangleVisual(this);
  *(_QWORD *)this = &CSolidRectangleVisual::`vftable';
  return this;
}
