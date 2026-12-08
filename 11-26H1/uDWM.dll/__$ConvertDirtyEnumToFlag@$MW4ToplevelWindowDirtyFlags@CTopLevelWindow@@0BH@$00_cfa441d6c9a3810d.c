/*
 * XREFs of ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0BH@$00@@YA?AVDirtyFlags@@XZ
 * Callers:
 *     ?OnContentBoundsUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     <none>
 */

_DWORD *__fastcall ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0BH__00__YA_AVDirtyFlags__XZ(
        struct tagRECT *a1)
{
  a1->left = 0x800000;
  return &a1->left;
}
