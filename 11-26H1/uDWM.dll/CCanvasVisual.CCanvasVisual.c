/*
 * XREFs of ??0CCanvasVisual@@IEAA@XZ
 * Callers:
 *     ??0CButton@@IEAA@XZ
 *     ??0CLivePreview@@IEAA@XZ
 *     ??0CPrimitiveGroupVisual@@IEAA@XZ
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 */

CCanvasVisual *__fastcall CCanvasVisual::CCanvasVisual(CCanvasVisual *this)
{
  CCanvasVisual *v1; // r9
  CCanvasVisual *result; // rax

  CContainerVisual::CContainerVisual(this);
  result = v1;
  *(_QWORD *)v1 = &CCanvasVisual::`vftable';
  return result;
}
