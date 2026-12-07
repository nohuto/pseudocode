/*
 * XREFs of ??$ConvertDirtyEnumToFlag@$MW4ThumbnailVisualDirtyFlags@CThumbnailVisual@@0P@$00@@YA?AVDirtyFlags@@XZ
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?OnSWRInvalidated@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     <none>
 */

_DWORD *__fastcall ___ConvertDirtyEnumToFlag__MW4ThumbnailVisualDirtyFlags_CThumbnailVisual__0P__00__YA_AVDirtyFlags__XZ(
        _DWORD *a1)
{
  *a1 = 0x8000;
  return a1;
}
