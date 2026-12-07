/*
 * XREFs of ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 * Callers:
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 *     ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 *     ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?ComputeDominantState@tagWND@@QEAAXXZ
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?ProcessEnvironment@CPTPEngine@@MEAAJXZ
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsRectEmptyInl(const struct tagRECT *a1)
{
  return a1->left >= a1->right || a1->top >= a1->bottom;
}
