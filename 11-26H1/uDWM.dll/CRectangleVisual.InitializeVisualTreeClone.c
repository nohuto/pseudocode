/*
 * XREFs of ?InitializeVisualTreeClone@CRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CDesktopThumbnailCVIVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CNineGridVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CSolidRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateClip@CRectangleVisual@@QEAAJPEAVCBaseGeometryProxy@@@Z
 */

__int64 __fastcall CRectangleVisual::InitializeVisualTreeClone(__int64 a1, CRectangleVisual *a2, unsigned int a3)
{
  struct CBaseGeometryProxy *v6; // rdx
  int updated; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CRectangleVisual::SetRect((__int64)a2, (__int128 *)(a1 + 192));
  v6 = *(struct CBaseGeometryProxy **)(a1 + 184);
  if ( v6 )
  {
    updated = CRectangleVisual::UpdateClip(a2, v6);
    if ( updated < 0 )
    {
      v8 = 79LL;
      goto LABEL_4;
    }
  }
  updated = CContainerVisual::InitializeVisualTreeClone(a1, a2, a3);
  if ( updated < 0 )
  {
    v8 = 82LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"clientcore\\windows\\dwm\\udwm\\rectanglevisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  return 0LL;
}
