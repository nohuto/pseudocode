/*
 * XREFs of ??0CContainerVisual@@IEAA@XZ
 * Callers:
 *     ??0CAccent@@IEAA@XZ
 *     ??0CAcrylicSheet@@AEAA@AEBUtagRECT@@H_N@Z
 *     ??0CCanvasVisual@@IEAA@XZ
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ??0CImmersiveWindowIconic@@IEAA@XZ
 *     ??0CLegacyNonClientBackground@@AEAA@PEAVCWindowData@@@Z
 *     ??0CSpriteVisual@@QEAA@XZ
 *     ??0CTopLevelWindow3D@@IEAA@XZ
 *     ??0CTopLevelWindow@@AEAA@PEAVCWindowData@@_N@Z
 *     ??0CWindowBorder@@IEAA@XZ
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisualShim@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ??0VisualCollection@@QEAA@XZ
 */

CContainerVisual *__fastcall CContainerVisual::CContainerVisual(CContainerVisual *this)
{
  _QWORD *v1; // r8
  CContainerVisual *v2; // r8
  CContainerVisual *result; // rax
  CContainerVisual **v4; // rcx

  CVisual::CVisual(this);
  *v1 = &CContainerVisual::`vftable';
  VisualCollection::VisualCollection((VisualCollection *)(v1 + 17));
  result = v2;
  *v4 = v2;
  return result;
}
