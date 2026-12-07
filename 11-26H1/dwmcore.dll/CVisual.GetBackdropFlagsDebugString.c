/*
 * XREFs of ?GetBackdropFlagsDebugString@CVisual@@QEBA?BVDbgString@DwmDbg@@XZ
 * Callers:
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 */

char **__fastcall CVisual::GetBackdropFlagsDebugString(__int64 a1, char **a2)
{
  DwmDbg::DbgString::DbgString(
    a2,
    "BackdropsInSubgraph=%d, WindowBackdropsInSubgraph=%d, HasBackdropInput=%d, HasWindowBackdropInput=%d, HasBlurredWall"
    "paperBackdropInput=%d",
    *(_DWORD *)(a1 + 256),
    *(_DWORD *)(a1 + 260),
    *(unsigned __int8 *)(a1 + 102) >> 7,
    (*(unsigned __int8 *)(a1 + 103) >> 1) & 1,
    *(_BYTE *)(a1 + 103) & 1);
  return a2;
}
