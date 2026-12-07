/*
 * XREFs of ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CVisual@@UEAAJPEAPEAV1@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CWindowTarget@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CVisual::InitializeVisualTreeClone(__int64 a1, struct tagPOINT *a2)
{
  CVisual::SetOffset(a2, (const struct tagPOINT *)(a1 + 56));
  CVisual::SetSize((CVisual *)a2, (const struct tagSIZE *)(a1 + 64));
  CVisual::SetScale((CVisual *)a2, *(float *)(a1 + 104), *(float *)(a1 + 108));
  CVisual::SetRTLMirror((CVisual *)a2, *(_BYTE *)(a1 + 36) & 1);
  CVisual::SetInterpolationMode((__int64)a2, *(_DWORD *)(a1 + 124));
  CVisual::SetBorderMode((__int64)a2, *(_DWORD *)(a1 + 128));
  CVisual::SetOpacity((CVisual *)a2, *(double *)(a1 + 112));
  return 0LL;
}
