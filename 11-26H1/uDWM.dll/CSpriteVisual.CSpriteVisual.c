/*
 * XREFs of ??0CSpriteVisual@@QEAA@XZ
 * Callers:
 *     ??0CAccentAcrylicBlurBehind@@QEAA@XZ
 *     ??0CCaptureBorderVisual@@QEAA@XZ
 *     ??0CDWriteText@@AEAA@XZ
 *     ??0CFindMyMouseVisual@@AEAA@XZ
 *     ??0CRectangleVisual@@IEAA@XZ
 *     ??0CSystemBackdropVisual@@QEAA@XZ
 *     ?Create@CIconicSprite@@SAJPEAPEAV1@@Z
 *     ?Create@CSpriteVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 */

CSpriteVisual *__fastcall CSpriteVisual::CSpriteVisual(CSpriteVisual *this)
{
  CSpriteVisual *v1; // r9
  CSpriteVisual *result; // rax

  CContainerVisual::CContainerVisual(this);
  result = v1;
  *(_QWORD *)v1 = &CSpriteVisual::`vftable';
  return result;
}
